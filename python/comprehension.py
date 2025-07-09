#Square List using List comprehension
squares=[x**2 for x in range(10) if x%2==0]
print(squares)

# Create a list of tuples with pairs of numbers from two ranges
pairs = [(x, y) for x in range(3) for y in range(3)]
print(pairs)  # Output: [(0, 0), (0, 1), (0, 2), (1, 0), (1, 1), (1, 2), (2, 0), (2, 1), (2, 2)]


#Creating set for odd numbers
setres={x for x in range(10) if x%2!=0}
print(setres)

#Printing Unique Characters using Set Comprehension
sent="Hello India"
vowels={x for x in sent}
print(vowels)


#Square Table using Dictionary Comprehension
sqr={x:x**2 for x in range(10) }
print(sqr)

#List of Odd number Squares in reverse order
sqlist=[x**2 for x in range(10, 1,-1) if x%2!=0]
print(sqlist)

#Flatten Matrix
myl=[[1,2],[3,4],[5,6]]
res=[num for sublist in myl for num in sublist]
print(res)

#Conditional Strings
words = ['apple', 'banana', 'egg', 'orange']
filtered_words = [word for word in words if word[0] in 'ae']
print(filtered_words)  # Output: ['apple', 'egg']

#Vowels in strings
string = "comprehension"
vowels = {char for char in string if char in 'aeiou'}
print(vowels)  # Output: {'o', 'e', 'i'}

#Character Frequency
string = "apple"
char_frequency = {char: string.count(char) for char in string}
print(char_frequency)  # Output: {'a': 1, 'p': 2, 'l': 1, 'e': 1}

#Word Length
words = ['apple', 'banana', 'cherry']
word_lengths = {word: len(word) for word in words}
print(word_lengths)  # Output: {'apple': 5, 'banana': 6, 'cherry': 6}

# Categorize Numbers
categorize = {x: ('even' if x % 2 == 0 else 'odd') for x in range(1, 11)}
print(categorize)  # Output: {1: 'odd', 2: 'even', 3: 'odd', 4: 'even', ..., 10: 'even'}

#Sum of Squares
sum_of_squares = sum(x**2 for x in range(1, 11))
print(sum_of_squares)  # Output: 385

#Count of Long words
words = ['apple', 'banana', 'cherry', 'date']
count_long_words = sum(1 for word in words if len(word) > 5)
print(count_long_words)  # Output: 2


str="mohana priya"
occ={char:str.count(char) for char in str}
print(occ)

#Storing only string
val=[1,2,4,5,6,1,2,4,6,7,"Hello","Hi"]
ls=[i for i in val if type(i)==str]
print(ls)

#Extracting integers
setcomp={i for i in val if type(i)==int}
print(setcomp)


#Sum of odd numbers
ls=sum(i for i in range(10) if i%2!=0)
print(ls)

#Creating Odd and Even Numbers list
l1, l2 = [i for i in range(10) if (i%2==0)], [i for i in range(10) if (i%2!=0)]
print (l1,l2)

#List of Odd and Even details
l2 = [(i,'odd' if (i%2!=0)else 'even') for i in range(10) ]

#Replacing Positive values with 'pos'
ls=[1,-2,3,4,-6]
l2 = [i if(i<0) else "pos"  for i in ls ]


#Converting Odd Numbers in a Dictionary to "Odd"
d = {1: 2, 3: 4, 5: 6,8:3}
res={i:"odd"for i in d.keys() if i%2!=0}
print(res)

#Replacing Values in a Dictionary Greater than 10 with "Large"

d = {1: 20, 3: 4, 5: 60,8:3}

res={i:"Large" for i in d.values() if i>=0}
print(res)