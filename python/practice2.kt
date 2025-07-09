open class addition{
    var a:Int=0
    var b:Int=0
    var c:Int=0
    fun sum(){
        a=Integer.valueOf(readLine())
        b=Integer.valueOf(readLine())
        c=a+b

        println("$c")
    }
}
class sub:addition(){
    fun sb(){
        println("subbtractipn")
    }
    
}

fun main()
{
    var s=sub()
    s.sb()
    s.sum()
}