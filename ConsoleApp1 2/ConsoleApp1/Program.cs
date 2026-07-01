using System;

namespace MyNamespace
{ 
   public abstract class Test1
    {
        public virtual Show()
        {
            Console.WriteLine("Məlumatlar çap olunur...");
        }
      
    } 
     class Test2 : Test1
    {
        public override void Show()
        {
            Console.WriteLine("Təyyarə uçur...");
        }
    }

     class Program
    {
        static void Main()
        {
            
        }
    }
}