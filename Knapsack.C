#include <stdio.h>

int main() {
    int n, w[10], p[10], i, j, capacity;
    float ratio[10], temp;

    printf("Enter number of items: ");
    scanf("%d",&n);

    printf("Enter weights:\n");
    for(i=0;i<n;i++) scanf("%d",&w[i]);

    printf("Enter profits:\n");
    for(i=0;i<n;i++) scanf("%d",&p[i]);

    printf("Enter capacity: ");
    scanf("%d",&capacity);

    for(i=0;i<n;i++)
        ratio[i] = (float)p[i]/w[i];

    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(ratio[i] < ratio[j]) {
                temp=ratio[i]; ratio[i]=ratio[j]; ratio[j]=temp;
                temp=w[i]; w[i]=w[j]; w[j]=temp;
                temp=p[i]; p[i]=p[j]; p[j]=temp;
            }

    float total=0;
    for(i=0;i<n;i++) {
        if(capacity >= w[i]) {
            total += p[i];
            capacity -= w[i];
        } else {
            total += ratio[i]*capacity;
            break;
        }
    }

    printf("Max profit = %f",total);
}