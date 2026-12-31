#include <stdio.h>
int main(void) 
	{
    const int MIN_LOAN = 100000;
    const int MAX_LOAN = 10000000;
    const int MIN_PERIOD = 1;
    const int MAX_PERIOD = 36;
    const int RATE_BAND1 = 6;   /* 1 to 6 months */
    const int RATE_BAND2 = 10;  /* 7 to 12 months */
    const int RATE_BAND3 = 16;  /* 13 to 24 months */
    const int RATE_BAND4 = 22;  /* 25 to 36 months */
    const int PROCESSING_FEE = 20000;
    const int SLIP_NUMBER = 16021;

    int loanamount;
    int period;
    int rate;
    int interest;
    int totalToRepay;

    printf("SACCO Loan Calculator - Case 21 Version C\n");
    printf("Client: SACCO Loans Officer\n");
    printf("Group 16\n\n");

    printf("Enter loan amount (UGX): ");
    scanf("%d", &loanamount);

    if (loanamount < MIN_LOAN || loanamount > MAX_LOAN) {
        printf("Rejected: Loan amount is out of range. It must be a whole number from 100,000 to 10,000,000 UGX.\n");
        return 0;
    }

    printf("Enter repayment period (months): ");
    scanf("%d", &period);

    if (period < MIN_PERIOD || period > MAX_PERIOD) {
        printf("Rejected: Repayment period is out of range. It must be a whole number from 1 to 36 months.\n");
        return 0;
    }

    if (period >= 1 && period <= 6) {
        rate = RATE_BAND1;
    } else if (period >= 7 && period <= 12) {
        rate = RATE_BAND2;
    } else if (period >= 13 && period <= 24) {
        rate = RATE_BAND3;
    } else {
        rate = RATE_BAND4;
    }

    interest = loanamount * rate / 100;
    totalToRepay = loanamount + interest + PROCESSING_FEE;

    printf("\n----- SACCO LOAN SLIP -----\n");
    printf("Slip number: %d\n", SLIP_NUMBER);
    printf("Loan amount (UGX): %d\n", loanamount);
    printf("Repayment period (months): %d\n", period);
    printf("Interest rate (%%): %d\n", rate);
    printf("Interest (UGX): %d\n", interest);
    printf("Processing fee (UGX): %d\n", PROCESSING_FEE);
    printf("Total to repay (UGX): %d\n", totalToRepay);

   
    printf("Summary: You borrowed %d UGX for %d months at %d%% interest.\n", loanamount, period, rate);

    return 0;
}
