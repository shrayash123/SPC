#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter values for b, c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    // (i) V = u + a * t
    V = u + a * t;

    // (ii) S = u * t + (1/2) * a * t^2
    S = (u * t) + (0.5 * a * t * t);

    // (iii) T = 2 * a + sqrt(b + 9 * c)
    T = (2 * a) + sqrt(b + 9 * c);

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt((b * b) + (p * p));

    printf("\n--- Evaluated Results ---\n");
    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);

    return 0;
}
