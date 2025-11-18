#include <stdio.h>
#include <string.h>
struct Student {
		int id;
		char name[50];
		int age;
		char phonenumber[10];
	};
	// xuat mang
void printStudent (struct Student s) {
	printf("ID : %d | Name : %s | Age : %d | phone numer %s \n \n",s.id,s.name,s.age,s.phonenumber);
}
	// them sinh vien vao cuoi mang
	void addStudent(struct Student arr[], int *n) {
    printf("Them sinh vien moi:\n");

    printf("Nhap ID: ");
    scanf("%d", &arr[*n].id);
    getchar();

    printf("Nhap ten: ");
    fgets(arr[*n].name, sizeof(arr[*n].name), stdin);
    arr[*n].name[strcspn(arr[*n].name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &arr[*n].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(arr[*n].phonenumber, sizeof(arr[*n].phonenumber), stdin);
    arr[*n].phonenumber[strcspn(arr[*n].phonenumber, "\n")] = '\0';

    (*n)++; 
    printf("Them thanh cong!\n");
}
		
	void printfAll(struct Student arr[], int n) {
    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printStudent(arr[i]);
    }
}	
	
	
int main () {
	int search=0;
	int n = 5;
	struct Student student1[50] = {
		{1,"chim se di nang ",29,"091456"},
		{2,"no o no  ",27,"091244356"},
		{3,"nguyen the hieu ",36,"09176546"},	
		{4,"nguyen van b  ",32,"09123356"},	
		{5,"nguyen van c ",20,"091232536"}
	};
	
	
	
	
	

	
		addStudent(student1,&n);
		
		printfAll(student1,n);
	
	
	
	return 0 ;
}
