#include <cstdio>
#include <cmath>

float avgArith(int a, int b, int c) {
	float avg;
	return avg = (a + b + c) / 3.;
}

int evenSum(int a, int b, int c) {
	int sum = 0;
	if (a % 2 == 0) sum += a;
	if (b % 2 == 0) sum += b;
	if (c % 2 == 0) sum += c;
	return sum;
}

int negNumberCnt(int a, int b, int c) {
	int count = 0;
	if (a < 0) count++;
	if (b < 0) count++;
	if (c < 0) count++;
	return count;
}

int maxNumber(int a, int b, int c) {
	int maxNum = 0;
	if (a >= b && a >= c) maxNum = a;
	if (b >= a && b >= c) maxNum = b;
	if (c >= a && c >= b) maxNum = c;
	return maxNum;
}

bool triangle(int maxNum, int a, int b, int c) {
	bool isPossible;
	if (maxNum == a) return isPossible = (a > b + c) ? true : false;
	if (maxNum == b) return isPossible = (b > a + c) ? true : false;
	if (maxNum == c) return isPossible = (c > b + a) ? true : false;
}

int main()
{
	int a, b, c;
	printf("a = "); scanf_s("%d", &a);
	printf("b = "); scanf_s("%d", &b);
	printf("c = "); scanf_s("%d", &c);

	float avg = avgArith(a, b, c);
	printf("Arithmetic average : %.3f", avg);

	int sum = evenSum(a, b, c);
	printf("\nEven number sum : %d", sum);

	int negativeNum = negNumberCnt(a, b, c);
	printf("\nNegative numbers : %d", negativeNum);

	int maxNum = maxNumber(a, b, c);
	printf("\nMaximum number : %d", maxNum);

	bool possibleTriangle = triangle(maxNum, a, b, c);
	printf("\nPosible triangle : %s", possibleTriangle ? "no" : "yes");
}