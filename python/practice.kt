interface aditya{
    fun heelo()
}
open class add:aditya{
    var a:Int=0
    var b:Int=0
    var c:Int=0
    override fun heelo(){
        println("jellow")
    }
    fun addition(a:Int, b:Int){
         println("Enter value of a")
        
         var c:Int=0
         c=a+b
         println("$c")
    }
}
class sub(val x:Int,val y:Int): add()
{
    fun su(){
        var d:Int=0
        d=x-y
        println("$d")

    }
    
}
fun main()
{
    // var a=add()
    // a.addition()
    var b=sub(23,3)
    b.heelo()
    b.addition(12,2)
    b.su()
}