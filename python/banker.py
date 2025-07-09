# Banker's Algorithm in Python

# Function to check if the system is in a safe state
def is_safe(allocation, need, available):
    P = len(allocation)  # Number of processes
    R = len(available)   # Number of resources

    finish = [False] * P
    work = available.copy()
    safe_sequence = []

    while len(safe_sequence) < P:
        found_process = False
        for i in range(P):
            if not finish[i]:
                if all(need[i][j] <= work[j] for j in range(R)):
                    # Simulate allocation
                    work = [work[j] + allocation[i][j] for j in range(R)]
                    safe_sequence.append(i)
                    finish[i] = True
                    found_process = True

        if not found_process:
            return False, []

    return True, safe_sequence

# Function to process resource request using Banker's Algorithm
def request_resources(allocation, need, available, request, process_id):
    R = len(available)

    # Check if request <= need
    if any(request[j] > need[process_id][j] for j in range(R)):
        print("Error: Process has exceeded its maximum claim.")
        return False

    # Check if request <= available
    if any(request[j] > available[j] for j in range(R)):
        print("Error: Resources are not available.")
        return False

    # Temporarily allocate the resources
    available = [available[j] - request[j] for j in range(R)]
    allocation[process_id] = [allocation[process_id][j] + request[j] for j in range(R)]
    need[process_id] = [need[process_id][j] - request[j] for j in range(R)]

    # Check if the system is still in a safe state
    safe, safe_sequence = is_safe(allocation, need, available)
    if safe:
        print("Request can be granted. Safe sequence:", safe_sequence)
        return True
    else:
        # Revert the allocation if unsafe
        available = [available[j] + request[j] for j in range(R)]
        allocation[process_id] = [allocation[process_id][j] - request[j] for j in range(R)]
        need[process_id] = [need[process_id][j] + request[j] for j in range(R)]
        print("Request cannot be granted as it leads to an unsafe state.")
        return False

# Main function to test the Banker's Algorithm
def main():
    # Resource Allocation Matrix
    allocation = [
        [0, 1, 0],  # P0
        [2, 0, 0],  # P1
        [3, 0, 2]   # P2
    ]

    # Maximum Matrix
    maximum = [
        [7, 5, 3],  # P0
        [3, 2, 2],  # P1
        [9, 0, 2]   # P2
    ]

    # Available Resources
    available = [3, 3, 2]

    # Calculate Need Matrix
    need = [[maximum[i][j] - allocation[i][j] for j in range(len(available))] for i in range(len(allocation))]

    # Check if the system is initially in a safe state
    safe, safe_sequence = is_safe(allocation, need, available)
    if safe:
        print("The system is in a safe state. Safe sequence:", safe_sequence)
    else:
        print("The system is not in a safe state.")

    # Resource Request by P1 for resources {1, 0, 2}
    requestP1 = [1, 0, 2]
    print("\nP1 requests resources {1, 0, 2}:")
    request_resources(allocation, need, available, requestP1, 1)

if __name__ == "__main__":
    main()
