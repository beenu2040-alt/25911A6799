#include<stdio.h>

int main(){
	int n,i;
	int bt[20],wt[20],tat[20];
	float a_wt=0, a_tat=0;
	
	printf("enter number of processes: ");
	scanf("%d",&n);
	
	printf("enter burst time for each process: \n");
	for(i=0;i<n;i++){
		printf("P%d: ",i+1);
		scanf("%d",&bt[i]);
	}
	
	wt[0]=0;
	
	for(i=1;i<n;i++){
		wt[i]=wt[i-1]+bt[i-1];
	}
	
	for(i=0;i<n;i++){
		tat[i]=wt[i]+bt[i];
		a_wt += wt[i];
		a_tat +=tat[i];
	}
	
	a_wt=a_wt/n;
	a_tat=a_tat/n;
	
	printf("\nprocess\tBurst Time\tWaiting Time\tTurnaround Time\n");
	
	for(i=0;i<n;i++){
		printf("P%d\t%d\t\t%d\t\t%d\t\n",i+1,bt[i],wt[i],tat[i]);
		
	}
	
	printf("\nAverage waiting time=%.2f",a_wt);
	printf("\nAverage Turnaround time =%.??2f\n",a_tat);
	
	
	return 0;
	
}
