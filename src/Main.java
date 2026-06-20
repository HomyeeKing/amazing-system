public class Main() {


   int a,b;
   int mat[][] = new int[9][];
   for(int i = 0;i<9;i++)
    {
        mat[i] = new int[i];
        for(a=i+1;a<=i+1;a++)
        {
            for(b=1;b<=i+1;b++)
            {
                mat[i] = a*b;
                System.out.print(mat[i]);
            }
        }
    }
}
