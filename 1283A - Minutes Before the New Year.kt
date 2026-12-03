fun main() {
    val t=readLine()!!.toInt()
    repeat (t){
        val (a,b)=readLine()!!.split(" ").map {it.toInt()}
        println((23-a)*60+(60-b))
    }
}
