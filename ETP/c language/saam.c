// #include<stdio.h>
// int main(){
//     int a=20;
//     printf("%d",a);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=1;
//     while(i<=10){
//         printf("%d\n",i);
//         i++;
        
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i,sum=0;
//     for(i=1;i<=10;i++){
//         sum=sum+i;

//     }
//     printf("%d\n",sum);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int num,sum=0,rem;
//     scanf("%d",&num);
//     while(num>0){
//         rem=num%10;
//         sum=sum+rem;
//         num=num/10;
//     }
//     printf("%d",sum);
//     return 0;
// }
//factorial of a number 
// #include<stdio.h>
// int main(){
//     int n,num,fact=1;
//     scanf("%d",&n);
//     num=n;
//     while(num>0){
//         fact=fact*num;
//         num--;
//     }
//     printf("%d%d",num,fact);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int rem,num,rev=0;
//     scanf("%d",&num);
//     while(num>0){
//         rem=num%10;
//         rev=rev*10+rem;
//         num=num/10;
//     }
//     printf("%d",rev);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i;
//     for(i=2;i<100;i++){
//         if(i%3==0){
//             printf("%d\n",i++);

//         }
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i++){
//         if(i*1==0){
//             printf("%d\n"i++);
//         }
//     }
//     return 0;
// // }
// #include <stdio.h>

// int main() {
//     int num, i;

//     printf("Enter a number: ");
//     scanf("%d", &num);

//     for(i = 1; i <= 10; i++) {
//         printf("%d x %d = %d\n", num, i, num * i);
//     }

//     return 0;
// }
//sum of all even number
// #include<stdio.h>
// int main(){
//     int num,sum=0;
//     scanf("%d",&num);
//     int i=2;
//     do{
//         sum=sum+i;
//         i=i+2;

//     }while(i<=num);
//     printf("%d",sum);
//     return 0;
// }
// sum of squares of an integer
// #include<stdio.h>
// int main(){
//     int num,temp,sum=0,digit;
//     scanf("%d",&num);
//     temp=num;
//     do{
//         digit=num%10;
//         sum=sum+digit*digit
//     }
// }
// #include<stdio.h>
// int main(){
//      int num;
//      scanf("%d",&num);
//      int count=0;
//      do{
//         int digit=num%10;
//         if(digit!=0){
//             count++;

//         }
//         num=num/10;
//      }while(num>0);
//      printf("%d",count);
//      return 0;
// }
// #include<stdio.h>
// int main(){
//     int first=1,second=1,third,i,num;
//     scanf("%d",&num);
//     printf("%d\n%d\n",first,second);
//     for(i=2;i<=num;i++){
//         third=first+second;
//         printf("%d\n",third);
//         first=second;
//         second=third;
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=6-i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//         return 0;
//     }



// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=6-i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//         return 0;
//     }


// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=6-i;j++){
//             printf(" i love you kareja");
//         }
//         printf("\n");
//     }
//         return 0;
//     }



// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++){
//         for(int k=5-i;k>0;k--){
//             printf(" ");
//         }
//         for(int j=1;j<=2*i-1;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int num;
//     scanf("%d")
// }


// #include<stdio.h>
// int main(){
//     char c;
//     c=getch();
//     scanf("%c",&c);
//     printf("%c",c);
//     putchr();
    
// }


// #include<stdio.h>
// int amin(){
//     for(int i=1; i<5;i++);
//     printf("i love you to kareja ",i);
//     return 0;
// }

// sum of two number 



// #include<stdio.h>
// int sum(int,int);
// int main(){
//     int a,b,s;
//     scanf("%d%d",&a,&b);
//     s=sum(a,b);
//     printf("sum is %d",s);
//     return 0;

// }
// int sum(int x,int y){
//     int z=x+y;
//     return 0;
// }



//function without argument without return type

// #include<stdio.h>
// int sum();
// int main(){
//     int s=sum();
//     printf("Sum is %d",s);
//     return 0;

// }
// int sum(){
//     int x,y;
//     scanf("%d%d",&x,&y);
//     int z=x+y;
//     return z;
// }



//factorial of a number using function

// #include<stdio.h>
// int fact(int);
// int main (){
//     int num;
//     scanf("%d",&num);
//     int factorial=fact(num);
//     printf("Factorial of a number is %d",factorial);
//     return 0;
// }
// int fact(int n){
//     int f=1;
//     for (int i=1;i<=n;i++){
//         f=f*i;

//     }
//     return f;
// }

// <!DOCTYPE html>
// <html lang="en">
// <head>
//   <meta charset="UTF-8">
//   <title>For My Pasandita ❤️</title>
//   <style>
//     * {
//       margin: 0;
//       padding: 0;
//       box-sizing: border-box;
//       font-family: 'Segoe UI', sans-serif;
//     }

//     body {
//       height: 100vh;
//       overflow: hidden;
//       background: black;
//       color: white;
//     }

//     video.bg {
//       position: fixed;
//       top: 0;
//       left: 0;
//       min-width: 100%;
//       min-height: 100%;
//       object-fit: cover;
//       z-index: -1;
//       opacity: 0.5;
//     }

//     .container {
//       height: 100vh;
//       display: flex;
//       flex-direction: column;
//       justify-content: center;
//       align-items: center;
//       text-align: center;
//       backdrop-filter: blur(6px);
//     }

//     .photo {
//       width: 220px;
//       height: 220px;
//       border-radius: 20px;
//       background: url("https://images.unsplash.com/photo-1529626455594-4ff0802cfb7e?q=80&w=400") center/cover no-repeat;
//       box-shadow: 0 20px 40px rgba(255,0,100,0.6);
//       transform: perspective(600px) rotateY(10deg);
//       margin-bottom: 20px;
//       animation: float 4s ease-in-out infinite;
//     }

//     @keyframes float {
//       0%,100% { transform: perspective(600px) rotateY(10deg) translateY(0); }
//       50% { transform: perspective(600px) rotateY(-10deg) translateY(-15px); }
//     }

//     h1 {
//       font-size: 2.5rem;
//       color: #ff4d88;
//       margin-bottom: 10px;
//     }

//     .shayari {
//       max-width: 700px;
//       font-size: 1.2rem;
//       line-height: 1.6;
//       color: #ffd1e8;
//       margin-bottom: 20px;
//     }

//     .heart {
//       position: absolute;
//       color: #ff4d88;
//       font-size: 20px;
//       animation: fall linear infinite;
//     }

//     @keyframes fall {
//       0% { transform: translateY(-10vh) scale(1); opacity: 1; }
//       100% { transform: translateY(110vh) scale(0.5); opacity: 0; }
//     }

//     button {
//       padding: 12px 24px;
//       background: #ff4d88;
//       border: none;
//       border-radius: 30px;
//       color: white;
//       font-size: 1rem;
//       cursor: pointer;
//       box-shadow: 0 10px 20px rgba(255,0,100,0.5);
//       transition: 0.3s;
//     }

//     button:hover {
//       transform: scale(1.1);
//       background: #ff1f66;
//     }
//   </style>
// </head>
// <body>

//   <!-- Background Video (optional) -->
//   <video class="bg" autoplay muted loop>
//     <source src="your-love-video.mp4" type="video/mp4">
//   </video>

//   <!-- Background Music (optional) -->
//   <audio id="music" loop>
//     <source src="your-romantic-song.mp3" type="audio/mpeg">
//   </audio>

//   <div class="container">
//     <div class="photo"></div>

//     <h1>To My Pasandita ❤️</h1>

//     <div class="shayari">
//       I didn’t fall in love in one moment,  
//       I fell in love in a thousand little moments with you.  
//       Your smile became my favorite sunrise,  
//       Your voice became my safest place.  
//       In a world that never slows down,  
//       You are my calm, my constant, my home.
//     </div>

//     <button onclick="playMusic()">Play Our Song 🎵</button>
//   </div>

//   <script>
//     function playMusic() {
//       document.getElementById("music").play();
//       alert("This song is for you ❤️");
//     }

//     // Falling hearts animation
//     setInterval(() => {
//       const heart = document.createElement("div");
//       heart.className = "heart";
//       heart.innerHTML = "❤️";
//       heart.style.left = Math.random() * 100 + "vw";
//       heart.style.animationDuration = (Math.random() * 3 + 3) + "s";
//       document.body.appendChild(heart);

//       setTimeout(() => {
//         heart.remove();
//       }, 6000);
//     }, 300);
//   </script>

// </body>
// </html>



// #include<stdio.h>
// int max(int,int);
// int min(int,int);
// int main(){
//     int num1,num2;
//     scanf("%d%d",&num1,&num2);
//     int maximum=max(num1,num2);
//     int minimum=min(num1,num2);
//     printf("The maximum number is %d",maximum);
//     printf("The minimum number is %d",minimum);
//     return 0;

// }
// int max(int n1,int n2){
//     return n1>n2?n1:n2;
// }
// int min(int n1,int n2){
//     return n1>n2?n2:n1;
// }

//duck no

// #include<stdio.h>
// int isduck(int);
// int main(){
//     int num;
//     scanf("%d",&num);
//     if(isduck(num)){
//         printf("%d is duck number",num);

//     }
//     else{
//         printf("%d is not a duck number",num);
//     }
//     return 0;
// }
// int isduck(int n){
//     while(n>0){
//         int digit=n%10;
//         if(digit==0){
//             return 0
//         }
//     }
// }



//isolated

// #include<stdio.h>
// int isauto(int);
// int main(){
//     int num;
//     scanf("%d",&num);
//     if(isauto(num)){
//         printf("%d is automorphic number",num);
//     }
//     else{
//         printf("%d is not automorphic number",num);

//     }
//     return 0;
// }
// int isauto(int n){
//     int square=n*n;
//     int temp=n;
//     if(square%10!=temp%10){
//         return 0;
//     }
//     return 1;
// }





// #include<stdio.h>
// int main(){
//     int a=10,*ptr;
//     ptr=&a;
//     printf("%")
// }

//swap function
// #include<stdio.h>
// int swap(int*,int*);
// int main(){
//     int a,b;
//     scanf("%d%d",&a,&b);
//     swap(&a,&b);
//     printf("After swap values are %d \n %d",a,b);
//     return 0;
// }
// int swap(int *x,int *y){
//     int temp=*x;
//     *x=*y;
//     *y=temp;
// }


// #include<stdio.h>
// int cube(int*);
// int main(){
//     int num;
//     scanf("%d",&num);
//     printf("cube valu of %d",cube(&num));
    
// }
// int cube(int*n){
//     return(*n)*(*n)*(*n);
// }



// summ of n naturaal numbers using resursion funtion


// #include<stdio.h>
// int fact(int);
// int main(){
//     int num;
//     scanf("%d",&num);
//     int factorial=fact(num);
//     printf("Factorial of a number is %d",factorial);
//     return 0;
// int fact(int n){
//     if(n<=1){
//         return 1;
//     }
//     else{
//         return n*fact(n-1);
//     }
// }
// }


//fibonacci series using recusive function

// #include<stdio.h>
// int sum(int);
// int main(){
//     int num;
//     scanf("%d",&num);
//     int add=sum(num);
//     printf("Sum is %d",add);
//     return 0;

// }
// int sum(int n){
//     if(n<=1){
//         return 1;

//     }
//     else{
//         return n+sum(n-1);
//     }
// }


// #include<stdio.h>
// int fib(int);
// int main(){
//     int num;
//     scanf("%d", &num);
//     for(int i=0;i<num;i++)
// }


// #include<stdio.h>
// int fun(int n){
//     if(n==4)
//     return n;
//     else return 2*fun(n+1);
// }
// int main(){
//     printf("%d",fun(2));
//     return 0;
// }


// //extern storaage class

// #include<stdio.h>
// int x


// using gcc

// #include<stdio.h>
// int main(){
//     int arr[5]={1,2,3,4,5};
//     printf("Print address of all array elements\n");
//     for(int i=0;i<5;i++){
//         printf("%u\n",&arr[i]);
//     }
//     return 0;
// }

//sum of all array
// #include<stdio.h>
// int main(){
//     int arr[100],n,i,sum=0;
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0; i<n;i++){
//         sum=sum+arr[i];
//     }
//     printf("%d",sum);
//     return 0;
// }


//count the even and odd element from array

// #include<stdio.h>
// int main(){
//     int arr[10],i,even=0,odd=0;
//     for(i=0;i<10;i++){
//         scanf("%d",&arr[i]);
//         if(arr[i]%2==0)
//         even++;
//         else
//         odd++;
//     }
//     printf("even is %d",even,odd);
//     return 0;
// }


//maxi and min


// #include<stdio.h>
// int main(){
//     int arr[50],n,i,max,min;
//     scanf("%d",&n);
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     min=arr[0];
//     for(i=0;i<n;i++){
//         if(arr[i]<min){
//             min=arr[i];
//         }
//     }
//     max=arr[0];
//     for(i=0;i<n;i++){
//         if(arr[i]>max){
//             max=arr[i];
//         }
//     }
//     printf("Min is %d max is %d",min,max);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[50],n,i,loc=-1,search;
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);

//     }
//     scanf("%d",&search);
//     for(i=0;i<n;i++){
//         if(arr[i]==search){
//             loc=i;
//             break;
//         }
//     }
//     if(loc !=-1){
//         printf("element found at %d",loc);
//     }
//     else{
//         printf("element not found");
//     }
//     return 0;
    
// }

//mid,first,last,search


// #include<stdio.h>
// int main(){
//     int arr[50],n,i,j,temp;
//     scanf("%d",&n);
//     for(i=0;i<n;i++)
// }


//insert an element at any specitied position 
//delet
// #include<stdio.h>
// int main(){
//     int arr[100],n,i,pos;
//     scanf("%d",&n);
//     for (i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     scanf("%d",&pos);
//     for(i=pos-1;i<n-1;i++){
//         arr[i]=arr[i+1];
//     }
//     for(i=0;i<n-1;i++){
//         printf("%d",arr[i]);
//     }
// }

//print 2d array in from of rows and column

// #include<stdio.h>
// int main(){
//     int arr[r][c],i,j;
//     scanf
// }


//print the first repeated element 

// #include<stdio.h>
// int main(){
//     int arr[50],n,i,ele,pos;
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     pos=-1;
//     for(i=0;i<n;i++){
//         for(j=i+1;j<n;j++){
//             if
//         }
//     }
// }

// product of matrix

// #include<stdio.h>
// int main(){
//     int r,c,i,j;
//     scanf("%d%d",&r,&c);
//     int arr[r][c];
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
// }

//sum of matrix 
// #include <stdio.h>
// int main(){
//   int arr1[3][3],arr2[3][3],sum[3][3],i,j;
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr1[i][j]);
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr2[i][j]);
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       sum[i][j]=arr1[i][j]+arr2[i][j];
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       printf("%d",sum[i][j]);
//     }
//     printf("\n");
//   }
//   return 0;
  
// }


//sub of matrix 
// #include <stdio.h>
// int main(){
//   int arr1[3][3],arr2[3][3],sub[3][3],i,j;
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr1[i][j]);
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr2[i][j]);
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       sub[i][j]=arr1[i][j]+arr2[i][j];
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       printf("%d",sub[i][j]);
//     }
//     printf("\n");
//   }
//   return 0;
  
// }


// //trans of matrix
// #include <stdio.h>
// int main(){
//   int arr1[3][3],trans[3][3],i,j;
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr1[i][j]);
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       scanf("%d",&arr1[i][j]);
//     }
//     printf("\n");
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       trans[j][i]=arr1[i][j];
//     }
//   }
//   for(i=0;i<3;j++){
//     for(j=0;j<3;j++){
//       printf("%d",trans[i][j]);
//     }
//     printf("\n");
//   }
//   return 0;
  
// }


//sum of diagonal matrix

// #include<stdio.h>
// int main(){
//     int arr1[3][3],sum,i,j;
//     for(i=0;i<3;i++){
//         for(j=0;j<3;j++){
//             scanf("&d",&arr1[i][j]);
//         }
//     }
//     for(i=0;i<3;i++){
//         for(j=0;j<3;j++){
//             if(i==j){
//                 sum=sum+arr1[i][j];
//             }
//         }
//     }
//     printf("The sum is %d",sum);
//     return 0;
// }

// product of matrix


// #include<stdio.h>
// int main(){
//     int mat1[4][4], mat2[4][4], mat3[4][4], i, j, k, r1, c1, r2, c2;
//     scanf("%d%d%d%d",&r1,&c1,&r2,&c2);
//     for (i=0;i<r1;i++){
//         for(j=0;j<c1;j++){
//         scanf("%d",&mat1[i][j]);    
//     }
//     }
//     for(i=0;i<r2;i++){
//         for (j=0;j<c2;j++){
//             scanf("%d",&mat2[i][j]);
//         }
//     }  
//     for(i=0;i<r1;i++){
//         for(j=0;j<c1;j++){
//             mat3[i][j]=0;
//             for (k=0;k<c1;k++){
//                 mat3[i][j]=mat3[i][j]+mat1[i][k]*mat2[k][j];
//             }
//         }
//     }
//     for(i=0;i<r1;i++){
//         for (j=0;j<c2;j++){
//             printf("%d ",mat3[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
    
// }


//lower tringular matrix 
// #include<stdio.h>
// int main(){
//     int mat[4][4],r,c,i,j;
//     scanf("%d%d",&r,&c);
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             scanf("%d",&mat[i][j]);
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             if(i>=j){
//                 mat[i][j]=0;
//             }
//         }
//     }
//     for(i=0;i<r;i++){
//         for(j=0;j<c;j++){
//             printf("%d",mat[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


//pointer ARIA OF CICRLE 

// #include<stdio.h>
// int main(){
//     double r,a=0.0;
//     double *pr=&r,*pa=&a;
//     scanf("%lf",&r);
//     *pa=3.14*(*pr)*(*pr);
//     printf("The area is %.2lf",*pa);
//     return 0;
// }

//  SIZE OF DIFFERENT  POINTER

// #include<stdio.h>
// int main(){
//     int *ptr;
//     char *ptr1;
//     float *ptr2;
//     printf("%d \n",sizeof(ptr));
//     return 0;
// }

//factorial of number

// #include<stdio.h>
// int main(){
//     int n,i,fact=1;
//     scanf("%d",&n);
//     for (i=1;i<n;i++){
//         fact=fact*i;
//     }
//     printf("%d",fact);
// }


//sum of array

// #include<stdio.h>
// int main(){
//     int n,i,sum=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[n]);
//         sum+=arr[i];
//     }
//     printf("%d",sum);
// }


//  sum of element
// #include<stdio.h>
// int main(){
//     int m, *pm=&pm;
//     int n, *pn=&pn;
//     int sum=0,*psum=&sum;
//     scanf("%d%d",&m,&n);
//     while (*pm<=*pn)
//     {
//         *psum=*psum+*pm;
//         *pm=*pm+1;
//     }
//     printf("%d%d",pm,pn );
//     return 0;
// }

/// factorial of number 

// #include<stdio.h>
// int main(){
//     int i,n, fact=1,*fact=&fact;
//     for (i=1;i<n;i++){
//         *fact = (*fact) * i;
//     }
//     printf("%d%d",*fact);
//     return 0;
// }

// type of pointer

//  1. null pointer

// #include<stdio.h>
// int main(){
//     int *ptr=NULL;
//     int a=10;
//     printf("%p\n",ptr);
//     printf("%d",a);
//     return 0;
// }


//void
// #include<stdio.h>
// int main(){
//     int a=10;
//     char ch='A';
//     void *ptr;
//     ptr=&a;
//     printf("%d\n",*(int*)ptr);
//     printf("%d\n",*(int*)ptr);
//     return 0;
// }



// #include<stdio.h>
// int main(){
//     int a=10;
//     const int *ptr;
//     ptr=&a;
//     printf
//     return 0;
// }

// diandiling 
// #include <stdio.h>
// int main(){
//     int *ptr;
//     {
//         int var=10;
//         ptr=&var;
//         printf("%d\n",*ptr);
//         printf("%p\n",*ptr);
//     }
//     printf("%p\n",*ptr);
//     ptr=NULL;
//     printf("%p",ptr);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int sum(int*,int*,int*);
//     int main(){
//         int n1,n2,total;
//         scanf("%d%d",&n1,&n2);
//         sum(&n1,&n2,&total);


//     }
// }



// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5};
//     int *ptr1,*ptr2;
//     ptr1=arr;
//     ptr1++;
//     ptr1--;
//     printf("%d\n",*ptr1);
    
// }



/// ARIMATHIC OPERATION in pointer;

// #include <stdio.h>

// int main() {
//     int a=10,b=20;
//     int *ptr1=&a, *ptr2=&b;
//     printf("%d\n",*ptr1+*ptr2);
//     printf("%d\n",*ptr1-*ptr2);
//     printf("%d\n",*ptr1*(*ptr2));
//     printf("%d\n",*ptr1>*ptr2);
//     printf("%d\n",*ptr1<*ptr2);
//     printf("%d\n",*ptr1 & *ptr2);
//     printf("%d\n",*ptr1|*ptr2);
//     printf("%d\n",*ptr1^*ptr2);
//     int c=(*ptr1>*ptr2)?*ptr1:*ptr2;
//     printf("%d",c);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5,};
//     int *ptr=&arr[0];
//     int size= sizeof (arr)/sizeof (arr[0]);
//     for (int i=0;i<size;i++){
//         printf("%d\n",*(ptr+i));

//     }
//     return 0;
// }


//  sum of array
// #include<stdio.h>
// int main(){
//     int arr[5]={10,11,12,13,14};
//     int *ptr;
//     int sum=0;
//     ptr==arr;
// }



//dma in pointer
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr,n,i;
//     scanf("%d",&n);
//     ptr=(int*)malloc(n*sizeof(int));
//     if(ptr=NULL){
//         printf("Memory not available");

//     }
//     else{
//         for(i=0;i<n;i++){
//             scanf("%d",(ptr+i));

//         }
//     }
//     for(i=0;i<n;i++){
//         printf("%d\n",*(ptr+i));

//     }
//     free(ptr);
//     return 0;
// }


// #include<stdio.h>
// #include<stdlib.h>
// int n,m;
// scanf("%d%d",&n,&m);
// int *ptr1=&n,*ptr2=&m;
// pr


// STRING FUNCTION 

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     char str1[]={'hello'};
//     puts(str);
//     return 0;
// }



// union


//pointer of struct
// #include<stdio.h>
// struct student
// {
//     int roll;
//     char name[10];
//     float marks;
//     double fees;

// };
// int main(){
//     struct student s;
//     struct student *ptr;
//     ptr=&s;
//     scanf("%d%s%f%lf",&(*ptr).roll,&(*ptr).name,&(*ptr).mark)
// }




//nested struct

#include<stdio.h>
struct student{
    int roll;
    char name[10];
    float marks;
    double fees;

    
}

