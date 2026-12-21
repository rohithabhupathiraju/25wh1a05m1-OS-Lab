#include <stdio.h>
int main()
{
        int i,j,n;
        printf("Enter number of processes (n):");
        scanf("%d",&n);

        int at[n], bt[n], ct[n], tat[n], wt[n], rt[n], st[n];

        for(i = 0; i < n; i++)
        {
                printf("Enter Arrival Time and Burst Time for Process P%d: ", i + 1);
                scanf("%d %d", &at[i], &bt[i]);
        }
        for(i = 0; i < n - 1; i++)
        {
                for(j = 0; j < n - i - 1; j++)
                {
                        if(at[j] > at[j + 1])
                        {
                        int temp;

                        temp = at[j];
                        at[j] = at[j + 1];
                        at[j + 1] = temp;

                        temp = bt[j];
                        bt[j] = bt[j + 1];
                        bt[j + 1] = temp;
                        }
                }
        }
        int time = 0;
        float avgwt = 0, avgtat = 0;

        for(i = 0; i < n; i++)
        {
                if(time < at[i])
                {
                        time = at[i];
                }

                st[i] = time;
                ct[i] = st[i] + bt[i];
                tat[i] = ct[i] - at[i];
                wt[i] = tat[i] - bt[i];
                rt[i] = st[i] - at[i];

                time = ct[i];

                avgwt += wt[i];
                avgtat += tat[i];
        }

printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\tRT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
        i + 1, at[i], bt[i], ct[i], tat[i], wt[i], rt[i]);
    }

    printf("\nAverage Waiting Time = %.2f", avgwt / n);
    printf("\nAverage Turnaround Time = %.2f\n", avgtat / n);

    return 0;


}

