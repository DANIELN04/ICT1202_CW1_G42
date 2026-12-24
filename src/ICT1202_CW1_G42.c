#include <stdio.h>
/* Designed by;NKOYOYO DANIEL  VU-BIT-2607-4171-DAY */
/* Designed by;NAMATOVU YVONNE  VU-BBC-2607-4459-DAY */
/* Designed by;CYATWA TASLIM  VU-BCS-2607-5539-DAY */
/* Desined by; REALN NTALE  VU-BIT-2607-2771-DAY*/

/* Named Constants: Limits */
#define VENUE_INDOOR 1
#define VENUE_OUTDOOR 2
#define MIN_BOOKED 1
#define MAX_BOOKED 12
#define MIN_USED 1
#define MAX_USED 18

/* Named Constants: Band Thresholds */
#define BAND1_MAX 4
#define BAND2_MAX 8

/* Named Constants: Indoor Rates (UGX) */
#define INDOOR_BAND1_RATE 300000
#define INDOOR_BAND2_RATE 500000
#define INDOOR_BAND3_RATE 700000
#define INDOOR_OVERTIME_RATE 60000

/* Named Constants: Outdoor Rates (UGX) */
#define OUTDOOR_BAND1_RATE 450000
#define OUTDOOR_BAND2_RATE 750000
#define OUTDOOR_BAND3_RATE 1000000
#define OUTDOOR_OVERTIME_RATE 90000

int main(void) 
{
    int venue_type, hours_booked, hours_used;
    int hire_price = 0;
    int overtime_rate = 0;
    int overtime_hours = 0;
    int overtime_charge = 0;
    int total_charge = 0;
    int discount = 0;
    int final_amount = 0;
    printf("====================================================\n");
    printf("   SOUND SYSTEM HIRE CALCULATOR\n");
    printf("   Client: Small Events Company | Day Group 42      \n");
    printf("====================================================\n\n");

    printf("Enter venue type (1 = indoor, 2 = outdoor): ");
    if (scanf("%d", &venue_type) != 1 ||
        (venue_type != VENUE_INDOOR && venue_type != VENUE_OUTDOOR)) 
		{
        printf("\nRejected: Venue type must be 1 or 2. No slip is printed.\n");
        return 0;
    }

    printf("Enter hours booked (1 to 12): ");
    if (scanf("%d", &hours_booked) != 1 ||
        hours_booked < MIN_BOOKED || hours_booked > MAX_BOOKED) 
		{
        printf("\nRejected: Hours booked must be a whole number from 1 to 12. No slip is printed.\n");
        return 0;
    }

    printf("Enter hours actually used (1 to 18): ");
    if (scanf("%d", &hours_used) != 1 ||
        hours_used < MIN_USED || hours_used > MAX_USED) 
		{
        printf("\nRejected: Hours actually used must be a whole number from 1 to 18. No slip is printed.\n");
        return 0;
    }
    if (venue_type == VENUE_INDOOR) 
	{
        overtime_rate = INDOOR_OVERTIME_RATE;
        if (hours_booked <= BAND1_MAX) 
		{
            hire_price = INDOOR_BAND1_RATE;
        } 
		else if (hours_booked <= BAND2_MAX) 
		{
            hire_price = INDOOR_BAND2_RATE;
        } 
		else 
		{
            hire_price = INDOOR_BAND3_RATE;
        }
    } 
	else 
	{
        overtime_rate = OUTDOOR_OVERTIME_RATE;
        if (hours_booked <= BAND1_MAX) 
		{
            hire_price = OUTDOOR_BAND1_RATE;
        } 
		else if (hours_booked <= BAND2_MAX) 
		{
            hire_price = OUTDOOR_BAND2_RATE;
        } 
		else 
		{
            hire_price = OUTDOOR_BAND3_RATE;
        }
    }
    if (hours_used > hours_booked) 
	{
        overtime_hours = hours_used - hours_booked;
    } 
	else 
	{
        overtime_hours = 0;
    }

    overtime_charge = overtime_hours * overtime_rate;
    total_charge = hire_price + overtime_charge;

    int receipt_no = 42000 + (venue_type * 100) + (hours_booked * 10) + hours_used;

    int avg_hourly_cost = total_charge / hours_used;

    printf("\n----------------------------------------------------\n");
    printf("               SOUND SYSTEM HIRE SLIP               \n");
    printf("               Receipt Ref: #EV-%d               \n", receipt_no);
    printf("----------------------------------------------------\n");
    if (venue_type == VENUE_INDOOR) 
	{
        printf("%-28s %22s\n", "Venue type:", "Indoor (1)");
    } 
	else 
	{
        printf("%-28s %22s\n", "Venue type:", "Outdoor (2)");
    }
    printf("%-28s %18d hrs\n", "Hours booked:", hours_booked);
    printf("%-28s %18d hrs\n", "Hours actually used:", hours_used);
    printf("----------------------------------------------------\n");
    printf("%-28s %18d UGX\n", "Hire price:", hire_price);
    printf("%-28s %18d hrs\n", "Overtime hours:", overtime_hours);
    printf("%-28s %18d UGX\n", "Overtime charge:", overtime_charge);
    printf("----------------------------------------------------\n");
    printf("%-28s %18d UGX\n", "TOTAL PAYABLE:", total_charge);
    printf("----------------------------------------------------\n");
    printf("%-28s %18d UGX\n", "Discount:", discount);
    printf("%-28s %18d UGX\n", "FINAL AMOUNT:", final_amount);
    if (hours_used < hours_booked)
	 {
        printf("Note: Returned %d hr(s) early (no refund applies).\n", hours_booked - hours_used);
    } 
	else if (overtime_hours > 0) 
	{
        printf("Note: Includes %d hr(s) overtime at %d UGX/hr.\n", overtime_hours, overtime_rate);
    } 
	else 
	{
        printf("Note: Standard booking completed within booked hours.\n");
    }
    printf("Effective average rate: %d UGX per hour used.\n", avg_hourly_cost);
    printf("----------------------------------------------------\n");
    if (discount > 0)
    {
    printf("\nCongratulations! You qualified for our 5%% large booking discount.\n");
    }   
    return 0;
    }

    printf("\nCustomer Reminder: Keep this receipt for future reference.\n");
