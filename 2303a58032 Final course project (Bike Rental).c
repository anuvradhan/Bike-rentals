#include <stdio.h>
#include<string.h>
#include<time.h>

int main() {
    int bikeType, rentalHours;
    float totalAmount,m=90,n=110,o=130;
    char name[30],id_proof[20],id_proof_num[20];
    printf("\t----------- SHIVA BIKE RENTALS ------------");
    printf("\n \n");
    printf("\nEnter name:");
    scanf("%s",name);

    printf("Give your I'd Proof Type:");
    scanf("%s",id_proof);

    printf("Enter I'd Proof number:");
    scanf("%s",id_proof_num);

    printf("\nSelect your bike type:");
    printf("\n1.Scoooty(Price 90 Rs per hour)\n");
    printf("2.Bike(Price 110 Rs per hour)\n");
    printf("3.350cc Bike(Price 130 Rs per hour)\n");
    printf("Choose from 1-3:");
    scanf("%d", &bikeType);

    int choice;
    switch (bikeType) {
        case 1:
        	printf("\nAvailable Scooty:\n");
        	printf("\n1.Vespa");
        	printf("\n2.Activa 5G");
        	printf("\nChoose from 1-2:");
        	scanf("%d",&choice);
        	if(choice==1){
        		printf("\nYou choose Vespa");
			}else{
				printf("\nYou choose Activa 5G");
			}
			
			printf("\nNote:");
			printf("\n1.If you choose 12 Hours your price=1000 Rs and if you choose more than 12 hours it will be added extra hour with same bike price");
			printf("\n2.If you choose 24 hours your price=2000 Rs and if you choose more than 24 hours it will be added extra hour with same bike price");
			printf("\n3.If you choose 48 hours your price=3200 Rs and if you choose more than 48 hours bike rentals are not available\n");
			
			printf("Enter rental hours: ");
		    	scanf("%d", &rentalHours);
			
			if (rentalHours<1 || rentalHours>48) {
			printf("Invalid rental hours. Please rent between 1 and 48 hours.\n");
			return 1;
			}
            if (rentalHours<12)
                totalAmount=rentalHours*m;
				else if(rentalHours<24)
                totalAmount=1000+(rentalHours-12)*m;
				else if(rentalHours==24)
                totalAmount=2000;
                else if(rentalHours<48)
                totalAmount=2000+(rentalHours-24)*m;
                else if(rentalHours==48)
                totalAmount=3200;
            break;
        case 2:
        	printf("\nAvailable Bikes:\n");
        	printf("\n1.Glamour");
        	printf("\n2.Karizma");
        	printf("\nChoose from 1-2:");
        	scanf("%d",&choice);
        	if(choice==1){
        		printf("\nYou choose Glamour");
			}else{
				printf("\nYou choose Karizma");
			}
			printf("\nNote:");
			printf("\n1.If you choose 12 Hours your price=1100 Rs and if you choose more 12 hours it will be added extra hour with same bike price");
			printf("\n2.If you choose 24 hours your price=2200 Rs and if you choose more 24 hours it will be added extra hour with same bike price");
			printf("\n3.If you choose 48 hours your price=3500 Rs and if you choose more 48 hours bike rentals are not available\n");
			printf("Enter rental hours: ");
				scanf("%d", &rentalHours);
			if (rentalHours<1 || rentalHours>48) {
			printf("Invalid rental hours. Please rent between 1 and 48 hours.\n");
			return 1;
			}
            if(rentalHours<12)
                totalAmount=rentalHours*n;
            else if(rentalHours<24)
                totalAmount=1100+(rentalHours-12)*n;
                else if(rentalHours==24)
                totalAmount=2200;
                else if(rentalHours<48)
                totalAmount=2200+(rentalHours-24)*n;
                else if(rentalHours==48)
                totalAmount=3500;
                break;
        case 3:
        	printf("\nAvailable 350 cc Bikes:\n");
        	printf("\n1.Classic 350");
        	printf("\n2.ThunderBird");
        	printf("\nChoose from 1-2:");
        	scanf("%d",&choice);
        	if(choice==1){
        		printf("\nYou choose Classic 350");
			}else{
				printf("\nYou choose ThunderBird");
			}
			printf("\nNote:");
			printf("\n1.If you choose 12 Hours your price=1300 Rs and if you choose more than 12 hours it will be added extra hour with same bike price");
			printf("\n2.If you choose 24 hours your price=2600 Rs and if you choose more than 24 hours it will be added extra hour with same bike price");
			printf("\n3.If you choose 48 hours your price=4000 Rs and if you choose more than 48 hours bike rentals are not available\n");
			printf("Enter rental hours: ");
				scanf("%d", &rentalHours);
			if (rentalHours<1 || rentalHours>48) {
			printf("Invalid rental hours. Please rent between 1 and 48 hours.\n");
			return 1;
			}
            if (rentalHours<12)
                totalAmount=rentalHours*o;
            else if(rentalHours<24)
                totalAmount=1300+(rentalHours-12)*o;
                else if(rentalHours==24)
                totalAmount=2600;
                 else if(rentalHours<48)
                totalAmount=2600+(rentalHours-24)*o;
                else if(rentalHours==48)
                totalAmount=4000;
            break;
        default:
            printf("Invalid bike type.\n");
            return 1;
    }


    int i;
    time_t t=time(NULL);
    struct tm tm=*localtime(&t);
    printf("-----------------------------------------------BILL-----------------------------------------\n");
    printf("Date\t\t\t:%d-%02d-%02d\n",tm.tm_year+1900,tm.tm_mon+1,tm.tm_mday);
    printf("Time\t\t\t:%d-%02d-%02d\n",tm.tm_hour,tm.tm_min,tm.tm_sec);
    printf("\nCustomer Name\t\t:%s",name);
    printf("\nI'd Proof\t\t:%s",id_proof);
    printf("\nI'd Proof Number\t:%s",id_proof_num);

    if(bikeType==1){
    printf("\nBike Choosen type\t:Scooty");
    if(choice==1){
    	printf("\nScooty Choosen\t\t:Vespa");
	}else{
		printf("\nScooty Choosen\t\t:Activa 5G");
	}
	if (rentalHours<12){
	printf("\nRental hours\t\t:%d\n",rentalHours);
	printf("\n%d hr x 90 Rs\t:%.2f Rs",rentalHours,rentalHours*m);}
	else if(rentalHours==12){
	printf("\nRental hours\t\t:12");
	}else if(rentalHours<24){
	printf("\nRental Hours\t\t:%d\n",rentalHours);
	printf("\n1000+(%dhr x 90Rs)\t:%.2f Rs",rentalHours-12,1000+(rentalHours-12)*m);
	}else if(rentalHours==24){
	printf("\nRental hour\t\t:24");
	}else if(rentalHours<48){
	printf("\nRental Hours=%d",rentalHours);
	printf("\n2000+(%dhr x 90Rs)\t:%.2f Rs",rentalHours-24,2000+(rentalHours-24)*m);
	}else if(rentalHours==48){
	printf("\nRental hours\t\t:48");
	}
	}
	
	else if(bikeType==2){
    printf("\nBike Choosen type\t:Normal Bike");
    if(choice==1){
    	printf("\nBike Choosen\t\t:Glamour");
	}else{
		printf("\nBike Choosen\t\t:Karizma");
	}
	if (rentalHours<12){
	printf("\nRental hours\t\t:%d\n",rentalHours);
	printf("\n%d hr x 110 Rs\t:%.2f Rs",rentalHours,rentalHours*n);
	}else if(rentalHours==12){
	printf("\nRental hours\t\t:12");
	}else if(rentalHours<24){
	printf("\nRental Hours\t\t:%d\n",rentalHours);
	printf("\n1100+(%dhr x 110Rs)\t:%.2f Rs",rentalHours-12,1100+(rentalHours-12)*n);
	}else if(rentalHours==24){
	printf("\nRental hours\t\t:24");
	}else if(rentalHours<48){
	printf("\nRental Hours\t\t:%d\n",rentalHours);
	printf("\n2200+(%dhr x 110Rs)\t:%.2f Rs",rentalHours-24,2200+(rentalHours-24)*n);
	}else if(rentalHours==48){
	printf("\nRental hours\t\t:48");
	}
	}
	else if(bikeType==3){
    printf("\nBike Choosen type\t:350cc");
    if(choice==1){
    	printf("\nScooty Choosen\t\t:Classic 350");
	}else{
		printf("\nScooty Choosen\t\t:ThunderBird");
	}
	if (rentalHours<12){
	printf("\nRental hours\t\t:%d\n",rentalHours);
	printf("\n%d hr x 130 Rs\t:%.2f Rs",rentalHours,rentalHours*o);
	}else if(rentalHours==12){
	printf("\nRental hours\t\t:12");
	}else if(rentalHours<24){
	printf("\nRental Hours\t\t:%d\n",rentalHours);
	printf("\n1300+(%dhr x 130Rs)\t:%.2f Rs",rentalHours-12,1300+(rentalHours-12)*o);
	}else if(rentalHours==24){
	printf("\nRental hours\t\t:24");
	}else if(rentalHours<48){
	printf("\nRental Hours=%d",rentalHours);
	printf("\n2600+(%dhr x 130Rs)\t:%.2f Rs",rentalHours-24,2600+(rentalHours-24)*o);
	}else if(rentalHours==48){
	printf("\nRental hours\t\t:48");
	}
	}
	printf("\n----------------------------------------------------------------------------------\n");
    printf("\nTotal amount to be paid = %.2f INR\n",totalAmount);
    printf("\n");
    printf("----------------------------------------------------------------------------------\n");
    printf("-FUEL NOT PROVIDED-\n");
    printf("----------------------------------------------------------------------------------\n");
    printf("\n\t\t\tThankyou for booking our bikes!\n ");
    printf("\n---------------------------------------------------------------------------------\n\n");
    printf("\n");
    return 0;
}