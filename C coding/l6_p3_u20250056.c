#include <stdio.h>
#include <math.h>

double funtion(double x)
{
    return cos(x) - x;
}

double function_prime(double x)
{
    return -sin(x) - 1;
}

int main() {
    double f, x, f_prime, x_new, e;
    int a;
    printf("=== Newton-Raphson Method Root Finder === \n");
    printf("Function: f(x) = cos(x) - x \n");
    printf("Deravative: -sin(x) - 1 \n");
    printf("Enter initial guess: ");
    scanf("%lf", &x);
    printf("Enter error tolerance: ");
    scanf("%lf", &e);
    printf("Enter number of iterations: ");
    scanf("%d", &a);
    printf("Starting iterations \n \n");
    double diff;
    for (int i = 0; i < a; i++)
    {
        f = function(x);
        f_prime = function_prime(x);
        if (fabs(f_prime) < e)
        {
            printf("Error: f'(%lf) = %.6e is too small! \n",x,f_prime);
            printf("Newton-Raphson method may not converge reliably. \n");
            printf("Try a different initial guess. \n");
            return 0;
        }
        printf("Iteration %d \n", i+1);
        x_new = x - (f/f_prime); 
        diff = fabs(x_new - x);
        printf("x = %lf \n",x);
        printf("f(x) = %lf \n",f);
        printf("f'(x) = %lf \n",f_prime);
        printf("x_new = %lf \n",x_new);
        printf("|x_new - x| = %lf \n \n \n", diff);
        if (diff <= e)
        {
            printf("Convergence reached in %d iterations. \n",i+1);
            printf("Root: x = %lf \n", x);
            printf("Verification: f(%lf) = %lf",x,f);
            return 0;
        }
        x = x_new;
    }
    printf("WARNING: Maximum iterations(%d) exceeded without convergence. \n");
    printf("Current change: |x_new - x| = %.6e (above tolerance) \n",diff);
    printf("Consider increasing tolerance or iteration limit.\n");
    printf("Root: x = %lf \n", x);
    f = cos(x) - x;
    printf("Verification: f(%lf) = %.6e",x,f);
    
    return 0;
}