#include <stdio.h>

int main() {
    int a, b;
    int sommePosPair = 0;
    int diffNegImpair = 0;

    printf("Entrer la premiere valeur : ");
    scanf("%d", &a);

    printf("Entrer la deuxieme valeur : ");
    scanf("%d", &b);

    if (a > 0 && a % 2 == 0)
        sommePosPair += a;

    if (b > 0 && b % 2 == 0)
        sommePosPair += b;

    if (a < 0 && a % 2 != 0)
        diffNegImpair -= a;

    if (b < 0 && b % 2 != 0)
        diffNegImpair -= b;

    printf("Somme des valeurs positives et paires : %d\n", sommePosPair);
    printf("Difference des valeurs negatives et impaires : %d\n", diffNegImpair);
    printf("Difference des deux valeurs : %d\n", sommePosPair - diffNegImpair);

    return 0;
}
