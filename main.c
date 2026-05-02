#include<stdio.h>
int main()


{
    int a,b,c,d,x,y,z,s,b2,b3,b4,b5,b6,b7,b8,b9,b10,b11,b12,b13,b14,b15,b16,b17,b18,b19,b20,b21,b26,c1,c2,c3,c4,c5,c6,c7,c8,c9,c10,c11,c12,c13,c14,c15,c16,c17,c18,c19,c20,c21,c22,c23,c24,c25,c26,c27,c28,c29,c30,c31,c32,c33,c35,c36,c37,c38,c39,c40,c41,c42,c43,c44,c45,c46,c47,c48,c49,c50,c51,c52,c53,c54,c55,c56,c57,c58,c59,c60,c61,c62,c63,c64,c65,c66,c67,c68,c69,c70,c71,c72 = 0,c73 = 0,c74 = 0,c75 = 0,c76,c77,c78,c79,c80,c81,c82,c83,c84,c85,c86,c87,c88,c89,c90,c91,c92,c93,c94,c95,c96,c97,c98,c99,c100,c101,c102,c103,c104,c105,c106,c107,c108,c109,c110,c111,c112,c113,c114,c115,c116,c117,c118,c119,c120,c121,c122,c123,c124,c125,c126,c127,c128,c129,c130,c131,c132,c133,c134,c135,c136,c137,c138,c139,c140,c141,c142,c143,c144,c145,c146,c147,c148,c149,c150,c151,c152,c153,c154,c155,c156,c157,c158,c159,c160,c161,c162,c163,c164,c165,c166,c167,c168,c169,c170,c171,c172,c173,c174;
    
    printf("                  WELCOME TO GADGET SHOP            ");
    printf("\n ***************************************************************");
    
    
   
    
    
    
    printf("\n\n want to buy mobiles then press 1 ");
    printf("\n want to buy accessories press 2 ");
    printf("\n want to buy laptop press 3 ");
    printf("\n want to buy computer press 4 = ");
    scanf("%d",&a);
    
    if(a==1)
    {
        printf("For oppo mobile press 1  ");
        printf("\n For ios mobile press 2 ");
        printf("\n for vivo mobile press 3 ");
        printf("\n for MI mobile press 4 = ");
        scanf("%d",&b);

        if(b==1)
        {
        printf("press 1 for oppo reno 2 ");
        printf("\n press 2 for oppo X13 ");
        printf("\n press 3 for oppo reno 3 ");
        printf("\n press 4 for oppo F13 = ");
        scanf("%d",&b2);
    
            if(b2==1){
            printf(" price of oppo reno 2 is 18,000 indian rupees without GST press 1 for continue = ");
            scanf("%d",&b3);
    
            if(b3==1)
            {
                    printf("enter quantity = ");
                    scanf("%d",&b26);
              
                if(b26<2){
                z=18000*b26;
                x=(z*8/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=18000*b26;
                    s=(z*10/100);
                    x=(z*8/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=18000*b26;
                    s=(z*20/100);
                    x=(z*8/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
            
                if(b2==2)
                {
                printf("price of oppo X13 is 20,000 indian rupees without GST press 1 for continue = ");
                scanf("%d",&b4);
    
                    if(b4==1){
                    printf("enter the quantity = ");
                    scanf("%d",&b26);
                       
                        if(b26<2){
                        z=20000*b26;
                        x=(z*8/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=20000*b26;
                            s=(z*10/100);
                            x=(z*8/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=20000*b26;
                            s=(z*20/100);
                            x=(z*8/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                    

                if(b2==3){
                    printf("price of oppo reno 3 is 22,000 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&b5);
    
                    if(b5==1){
                    printf("enter the quantity = ");
                    scanf("%d",&b26);
                       
                        if(b26<2){
                        z=22000*b26;
                        x=(z*8/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=22000*b26;
                            s=(z*10/100);
                            x=(z*8/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=22000*b26;
                            s=(z*20/100);
                            x=(z*8/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                    
                    
            if(b2==4){
        printf("price of oppo F13 is 19,000 indian rupees press 1 for continue = ");
        scanf("%d",&b6);
    
                if(b6==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                
            if(b26<2){
                    z=19000*b26;
                    x=(z*8/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=19000*b26;
                        s=(z*10/100);
                        x=(z*8/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=19000*b26;
                        s=(z*20/100);
                        x=(z*8/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
            }
                }
        if(b==2){
    printf(" for i phone xs press 1 ");
    printf("\n for i phone 11 press 2 ");
    printf("\n for i phone 12 press 3 ");
    printf("\n for i phone 13 press 4 = ");
    scanf("%d",&b7);
    
            if(b7==1){
        printf("price of i phone xs is 40,000 indian rupees press 1 for continue = ");
        scanf("%d",&b8);
    
            if(b8==1){
       printf("enter the quantity = ");
       scanf("%d",&b26);
                
                if(b26<2){
                z=40000*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=40000*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=22000*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
            
            }
                            
            if(b7==2){
        printf("price of i phone 11 is 50,000 press 1 for continue = ");
        scanf("%d",&b9);
    
            if(b9==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                
                if(b26<2){
                z=50000*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=50000*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=50000*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                            
            if(b7==3){
        printf("price of i phone 12 is 60,000 press 1 for continue = ");
        scanf("%d",&b10);
    
                if(b10==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                    
                    if(b26<2){
                    z=60000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=60000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=60000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                                
            if(b7==4){
        printf("price of i phone 13 is 70,000 press 1 for continue = ");
        scanf("%d",&b11);
    
                if(b11==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                   
                    if(b26<2){
                    z=70000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=70000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=70000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
            }
                }
        
    
        if(b==3){
   
    printf("for vivo v15 press 1 ");
    printf("\n for vivo v17 press 2 ");
    printf("\n for vivo v19 press 3 ");
    printf("\n for vivo v21 press 4 = ");
    scanf("%d",&b12);
    
            if(b12==1){
        printf("the price of vivo 15 is 22,000 indian rupees press 1 for contine = ");
        scanf("%d",&b13);
    
                if(b13==1){
        printf("enter the quantity = ");
                scanf("%d",&b26);
                   
                    if(b26<2){
                    z=22000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=22000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=22000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
        if(b12==2){
        printf("the price of vivo 17 is 24,000 indian rupees press 1 for continue = ");
        scanf("%d",&b14);
    
            if(b14==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
            
                if(b26<2){
                z=24000*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=24000*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=24000*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        if(b12==3){
        printf("the price of vivo v19 is 26,000 indian rupees press 1 for continue = ");
        scanf("%d",&b15);
    
                if(b15==1){
        printf("enter the quantity = ");
                scanf("%d",&b26);
                
                    if(b26<2){
                    z=26000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=26000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=26000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(b12==4){
        printf("the price of vivo v21 is 28,000 press 1 for continue = ");
        scanf("%d",&b16);
            
            
                if(b16==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);
                
                    if(b26<2){
                    z=28000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=28000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=28000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                            }
                }
                        if(b==4){
    printf("for MI note 7 press 1 ");
    printf("\n for MI note 8 press 2 " );
    printf("\n for MI note 9 press 3 ");
    printf("\n for MI note 10 press 4 = ");
    scanf("%d",&b17);
    
            if(b17==1){
        printf("the price of MI note 7 is 16,000 press  1 for continue = ");
        scanf("%d",&b18);
            
    
                if(b18==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                   
                    if(b26<2){
                    z=16000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=16000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=16000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
        
            if(b17==2){
        printf("the price of MI note 8 is 18,000 indian rupees press 1 for continue = ");
        scanf("%d",&b19);
    
                if(b19==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                
                    if(b26<2){
                    z=18000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=18000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=18000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(b17==3){
        printf("the price for MI note 9 is 20,000 press 1 for continue = ");
        scanf("%d",&b20);
    
                if(b20==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
                   
                    if(b26<2){
                    z=20000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=20000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=20000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
            if(b17==4){
        printf("the price for MI note 10 is 22,000 indian rupees press 1 for continue = " );
        scanf("%d",&b21);
    
            if(b21==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
               
                if(b26<2){
                z=22000*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=22000*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=22000*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        }
    }
    

    if(a==2){
        printf("want to buy charger press 1 ");
        printf("\n want to buy earphone press 2 ");
        printf("\n want to buy headphones press 3");
        printf("\n want to buy earpods press 4 = ");
        scanf("%d",&c );
        
        if(c==1){
        printf(" for MI charger press 1 ");
        printf("\n for realme charger press 2 ");
        printf("\n for oppo charger press 3 ");
        printf("\n for vivo charger press 4 = " );
        scanf("%d",&c1);
        
 if(c1==1)
            {
        printf("for 18 W charger press 1 ");
        printf("\n for 21 W charger press 2 ");
        printf("\n for 27 W charger press 3 ");
        printf("\n for 30 W charger press 4 = ");
        scanf("%d",&c2);
        
    if(c2==1){

        printf("the price of 18 W charger is 600 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c3);
        
     if(c3==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
         if(b26<2){
         z=600*b26;
         x=(z*10/100);
         y=x+z;
             printf(" After adding quantity it will cost you = %d ",z);
             printf("\n GST amount is = %d ", x);
             printf("\n Total Amount including GST will be = %d ", y);
         }
         if(b26<=3){
             printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
             scanf("%d",&c174);
            
             z=600*b26;
             s=(z*10/100);
             x=(z*10/100);
             y=(z-s)+x;
            
             printf(" After adding quantity it will cost you = %d ",z);
             printf("\n Discount amount is = %d ", s );
             printf("\n GST amount is = %d ", x);
             printf("\n Total Amount including GST will be = %d ", y);
         }
         if(b26>3){
             printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
             scanf("%d",&c174);
            
             z=600*b26;
             s=(z*20/100);
             x=(z*10/100);
             y=(z-s)+x;
            
             printf(" After adding quantity it will cost you = %d ",z);
             printf("\n Discount amount is = %d ", s );
             printf("\n GST amount is = %d ", x);
             printf("\n Total Amount including GST will be = %d ", y);
         }
     }
         
     }
     
                if(c2==2)
{
            printf("the price of 21 W charger is 800 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c4);
        
                if(c4==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
                   
                    if(b26<2){
                    z=800*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=800*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=800*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
if(c2==3){
        printf("the price of 27 W charger is 1200 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c5);
        
    if(c5==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
       
        if(b26<2){
        z=1200*b26;
        x=(z*10/100);
        y=x+z;
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26<=3){
            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1200*b26;
            s=(z*10/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26>3){
            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1200*b26;
            s=(z*20/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
    }
        
    }
    
 
if(c2==4)
{
    printf("the price of 30 W charger is 1400 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c6);
        
    if(c6==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
        if(b26<2){
        z=1400*b26;
        x=(z*10/100);
        y=x+z;
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26<=3){
            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1400*b26;
            s=(z*10/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26>3){
            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1400*b26;
            s=(z*20/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
    }
        
    }
                }
                if(c1==2){
      
        printf("for 18 W charger press 1 ");
        printf("\n for 21 W charger press 2 ");
        printf("\n for 27 W charger press 3 ");
        printf("\n for 30 W charger press 4 = ");
        scanf("%d",&c7);
        
            if(c7==1){
            
            printf("the price of 18 W charger is 900 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c8);
        
            if(c8==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=900*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=900*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=900*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        if(c7==2)
    {
        printf("the price of 21 W charger is 1100 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c9);
        
        if(c9==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
        
            if(b26<2){
            z=1100*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=1100*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=1100*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
                if(c7==3)
        {
            printf("the price of 27 W charger is 1400 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c10);
        
            if(c10==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=1400*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1400*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1400*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
            if(c7==4)
{
    printf("the price of 30 W charger is 1600 indian rupees without GST press 1 for continue = ");
      scanf("%d",&c11);
        
    if(c11==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
                  
        if(b26<2){
        z=1600*b26;
        x=(z*10/100);
        y=x+z;
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26<=3){
            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1600*b26;
            s=(z*10/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26>3){
            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1600*b26;
            s=(z*20/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
    }
        
    }
                    }
            if(c1==3)
    {
        printf("for 21 W charger press 1 ");
        printf("\n for 27 W charger press 2 ");
        printf("\n for 30 W charger press 3 = ");
        scanf("%d",&c12);
        
        if(c12==1){
        
            printf("the price for 21 W charger is 1300 indian rupees press 1 for continue = ");
            scanf("%d",&c13);
        
        if(c13==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
            if(b26<2){
            z=1300*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=1300*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=1300*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
        
        if(c12==2)
        {
        printf("the price for 27 W charger is 1600 indian rupees press 1 for continue = ");
        scanf("%d",&c14);
        
            if(c14==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=1600*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1600*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1600*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
            
        if(c12==3)
            {
     printf("the price for 30 W charger is 2000 indian rupees press 1 for continue = ");
      scanf("%d",&c15);
        
                if(c15==1){
          printf("enter the quantity = ");
          scanf("%d",&b26);
        
                    if(b26<2){
                    z=2000*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=2000*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=2000*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                    }
        if(c1==4){
        printf("for 27 W charger press 1 " );
        printf("\n for 30 W charger press 2 ");
        printf("\n for 35 W charger press 3 = ");
        scanf("%d",&c16);
        
            if(c16==1){
            printf("the price of 27 W charger is 1800 indian rupees press 1 for continue = ");
            scanf("%d",&c17);
        
                if(c17==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=1800*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1800*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1800*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
        if(c16==2){
            printf("the price of 30 W charger is 2100 indian rupees press 1 for continue = ");
            scanf("%d",&c17);
        
            if(c17==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=2100*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=2100*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=2100*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                            if(c16==3)
                {
            printf("the price of 35 W charger is 2400 indian rupees press 1 for continue = ");
            scanf("%d",&c18);
        
                    if(c18==1){
            printf("enter the quantity = " );
            scanf("%d",&b26);
        
                        if(b26<2){
                        z=2400*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=2400*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=2400*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                }
        }
    
    if(c==2){
        printf("for MI earphones press 1 ");
        printf("\n for BOAT earphones press 2 ");
        printf("\n for PTron earphones press 3 " );
        printf("\n for MIVI earphones press 4 = ");
        scanf("%d",&c19);
        
        if(c19==1){
        printf("for MI basic press 1 = ");
        printf("\n for MI dual driver press 2 = ");
        scanf("%d",&c25);
        
            if(c25==1){
            printf("the price for MI basic without GST is 800 indian rupees press 1 for continue = ");
        scanf("%d",&c21);
        
            if(c21==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=800*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=800*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=800*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        if(c25==2){
              printf("the price of MI dual driver is 1200 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c57);
                
                if(c57==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);
                
                    if(b26<2){
                    z=1200*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1200*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1200*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        }
    
        if(c19==2){
            printf("for BOAT Rockerz 333 press 1 ");
            printf("\n for BOAT Rockerz 235 press 2 ");
            printf("\n for BOAT bassheads 220 press 3 " );
            printf("\n for BOAT bassheads 103 press 4 = ");
            scanf("%d",&c20);
        
            if(c20==1){
            printf("the price of BOAT Rockerz 333 is 1499 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c21);
        
            if(c21==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=1499*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1499*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1499*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
            
        if(c20==2){
            printf("the price of BOAT Rockerz 235 is 1199 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c22);
        
            if(c22==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=1199*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1199*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1199*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c20==3){
            printf("the price of BOAT bassheads 220 is 899 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c23);
        
            if(c23==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=899*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c20==4){
            printf("the price of BOAT bassheads 103 is 749 indian rupees without GST press 1 for conyinue = ");
        scanf("%d",&c24);
        
            if(c24==1){ 
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=749*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=749*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=749*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    }
            if(c19==3){
        printf("for Ptron Boom press 1 ");
        printf("\n for Ptron Boom pro press 2 ");
        printf("\n for Ptron Boom duo dual press 3 ");
        printf("\n for Ptron pride Lite press 4 = ");
        scanf("%d",&c26);
        
                if(c26==1){
          printf("the price of Ptron boom is 399 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c27);
        
            if(c27==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=399*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=399*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=399*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c26==2){
            printf("the price of Ptron Boom pro is 599 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c28);
        
            if(c28==1){
         printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=599*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=599*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=599*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c26==3){
    printf("the price of Ptron duo dual is 799 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c29);
        
            if(c29==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=799*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=799*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=799*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c26==4){
        printf("the price of Ptron pride lite is 699 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c30);
        
            if(c30==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=699*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=399*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=399*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        }
        if(c19==4){
        printf(" for MIVI rock roll E5 press 1 ");
        printf("\n for MIVI rock roll W1 press 2 ");
        printf("\n for MIVI collar classic press 3 ");
        printf("\n for MIVI collar 2A press 4 = ");
        scanf("%d",&c31);
        
            if(c31==1){
            printf("the price of MIVI rock roll E5 is 699 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c32);
        
            if(c32==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=699*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=699*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=699*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c31==2){
            printf("the price of MIVI rock roll W1 is 899 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c33);
        
            if(c33==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=899*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c31==3){
        printf("the price of MIVI collar clasic is 999 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c35);
        
            if(c35==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=999*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=999*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=999*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c31==4){
            printf("the price of MIVI collar 2A is 1699 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c36);
        
            if(c36==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);
        
                if(b26<2){
                z=1699*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1699*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1699*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                   }
    }

        
        if(c==3){
        printf("for MIVI headphone press 1  ");
        printf("\n for cosmic byte headphone press 2  ");
        printf("\n for sony headphone press 3 ");
        printf("\n for zebronics headphone press 4 ");
        scanf("%d",&c37);
        
        if(c37==1){
                  printf("for MIVI saxo press 1 ");
                  printf("\n for MIVI headgear 2 = ");
                  scanf("%d",&c38);
        
                if(c38==1){
                      printf("price of MIVI saxo is 1900 indian rupees without GST press 1 for continue = ");
                      scanf("%d",&c39);
    
                if(c39==1){
                     printf("enter the quantity = ");
                     scanf("%d",&b26);
        
                    if(b26<2){
                    z=1900*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1900*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1900*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c38==2){
            printf("price of MIVI headgear 2 is 2200 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c40);
        
                if(c40==1){
          printf("enter the quantity = ");
          scanf("%d",&b26);
        
                    if(b26<2){
                    z=2200*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=2200*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=2200*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            }
                if(c37==2){
            printf("for cosmic byte GS410 press 1 ");
            printf("\n for cosmic byte GS430 press 2 ");
            printf("\n for cosmic byte H1 press 3 ");
            printf("\n for cosmic byte H3 press 4 ");
            printf("\n for cosmic byte Equinox polaris press 5 = ");
            scanf("%d",&c41);
        
                if(c41==1){
            printf("the price of cosmic byte GS410 is 899 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c42);
        
                if(c42==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=899*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=899*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=899*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                                    if(c41==2){
            printf("the price of cosmic byte GS430 is 999 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c43);
        
                        if(c43==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                            if(b26<2){
                            z=999*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=999*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=999*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                        
                    if(c41==3){
            printf("the price of cosmic byte H1 is 1100 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c44);
        
                        if(c44==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
        
                            if(b26<2){
                            z=1100*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=1100*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=1100*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                            if(c41==4){
        printf("the price of cosmic byte H3 is 1600 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c45);
        
                        if(c45==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                            if(b26<2){
                            z=1600*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=1600*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=1600*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                            if(c41==5){
            printf("the price of cosmic byte equinox polaris is 2600 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c46);
        
                        if(c46==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                            if(b26<2){
                            z=2600*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=2600*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=2600*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                        }
           
    if(c37==3){
        printf(" for sony 310 AP press 1 ");
        printf("\n for sony WH-CH510 press 2 ");
        printf("\n for sony WH-XB900N press 3 ");
        printf("\n for sony ZX110 press 4 = ");
        scanf("%d",&c47);
        
                if(c47==1){
            printf("the price of sony 310 AP is 899 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c48);
        
                    if(c48==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                        if(b26<2){
                        z=899*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=899*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=899*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                    
        if(c47==2){
            printf("the price of sony WH-CH510 is 2990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c49);
        
                    if(c49==1){
            printf("enter the quantity = ");
            scanf("%d " ,&b26);
        
                        if(b26<2){
                        z=2990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=2990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=2900*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                            if(c47==3){
           printf("the price of sony WH-XB900N is 12990 indian rupees without GST press 1 for continue = ");
            scanf("%d", &c50);
        
                if(c50==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=12990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=12990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=12990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        if(c47==4){
        printf("the price of sony ZX110 is 990 indian rupees without GST press 1 for continue = ");
        scanf("%d", &c51);
        
                if(c51==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=900*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=900*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=900*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                    }
        
    if(c37==4){
            printf("for zebronics ZEB-Sporm press 1 ");
            printf("\n for zebronics ZEB-THUNDER press 2 ");
            printf("\n for zebronics ZEB-Orion press 3 ");
            printf("\n for zebronics ZEB-Salcon press 4 = ");
            scanf("%d",&c52);
        
        if(c52==1){
            printf("the price of zebronics ZEB-Sporm is 609 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c53);
        
            if(c53==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
          
                if(b26<2){
                z=609*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=609*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=609*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c52==2){
        printf("the price of zebronics ZEB-THUNDER is 899 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c54);
        
            if(c54==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=899*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=899*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                    if(c52==3){
            printf("the price of zebronics ZEB-orion is 1899 indian rupess without GST press 1 for continue = ");
        scanf("%d",&c55);
        
            if(c55==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                if(b26<2){
                z=1899*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1899*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=1899*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
            
        if(c52==4){
            printf("the price of zebronics ZEB-Salcon is 2199 indian rupees without GST press 1 for continue = ");
        scanf("%d", &c56);
        
            if(c56==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                if(b26<2){
                z=2199*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=2199*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=2199*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                }
        }

    if(c==4){
   printf("for MIVI earpods press 1 ");
   printf("\n for BOAT earpods press 2 ");
   printf("\n for sony earpods press 3 ");
   printf("\n for oppo earpods press 4 ");
   scanf("%d",&d);
    
        if(d==1){
            printf("for MIVI duo pods M20 press 1 = ");
            printf("\n for MIVI duo pods M80 press 2 = ");
            scanf("%d",&c58);
            
            if(c58==1){
                printf("the price of MIVI pods M20 is 1299 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c59);
            
                if(c59==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);
            
                    if(b26<2){
                    z=1299*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1299*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1299*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                
        
            if(c58==2){
                printf("the price of MIVI duo pods M80 is 1599 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c60);
                
                if(c60==1){
                    printf("enter the quantity = ");
                scanf("%d",&b26);
                
                    if(b26<2){
                    z=1599*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1599*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1599*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        }
        if(d==2){
                printf("for BOAT airdopes 131 press 1 = ");
                printf("\n for BOAT airdopes 381 press 2 = ");
                printf("\n for BOAT  airdopes 402 press 3 = ");
                printf("\n for BOAT airdopes 161 press 4 = ");
                scanf("%d",&c61);
        
            if(c61==1){
            printf("the price of BOAT airdopes 131 is 1299 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c62);
         
                if(c62==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                    if(b26<2){
                    z=1299*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1299*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1299*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c61==2){
            printf("the price of BOAT airdopes 381 is 1699 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c63);
        
                if(c63==1){
            printf("enter the quantity = ");
        scanf("%d",&b26);
        
                    if(b26<2){
                    z=1699*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1699*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1699*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                    if(c61==3){
        printf("the price of BOAT airdopes 402 is 1999 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c64);
        
    if(c64==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
        
        if(b26<2){
        z=1999*b26;
        x=(z*10/100);
        y=x+z;
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26<=3){
            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1999*b26;
            s=(z*10/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
        if(b26>3){
            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
            scanf("%d",&c174);
           
            z=1999*b26;
            s=(z*20/100);
            x=(z*10/100);
            y=(z-s)+x;
           
            printf(" After adding quantity it will cost you = %d ",z);
            printf("\n Discount amount is = %d ", s );
            printf("\n GST amount is = %d ", x);
            printf("\n Total Amount including GST will be = %d ", y);
        }
    }
        
    }
            if(c61==4){
        printf("the price of BOAT airdopes 161 is 2199 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c65);
        
        if(c65==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
            if(b26<2){
            z=2199*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=2199*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=2199*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
                }
        if(d==3){
              printf("for sony WF-C500 press 1 = ");
              printf("\n for sony WF-XB700 press 2 = ");
              printf("\n for sony WF-SP800N press 3 = ");
              printf("\n for sony WF-H800 press 3 = ");
              scanf("%d",&c66);
        
            if(c66==1){
            printf("the price of sony WF-C500 is 5990 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c67);
        
                if(c67==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=5990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=5990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=5990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c66==2){
              printf("the price of sony WF-XB700 is 7450 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c68);
            
                if(c68==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=7450*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=7450*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=7450*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c66==3){
                printf("the price of sony WF-SP800N is 14990 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c69);
            
                if(c69==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=14990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=14990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=14990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c66==4){
                printf("the price of sony WF-H800 is 12990 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c70);
            
                if(c70==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=12990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=12990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=12990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        }
    

        if(d==4){
              printf("for oppo enco buds press 1 = ");
              printf("\n for oppo enco M32 press 2 = ");
              printf("\n for oppo enco W11 press 3 = ");
              printf("\n for oppo enco x press 4 = ");
              scanf("%d",&c141);
        
            if(c141==1){
            printf("the price of oppo enco buds is 1799 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c142);
        
                if(c142==1){
            printf("enter the quantity = ");
            scanf("%d",&b26);
        
                    if(b26<2){
                    z=1799*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1799*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1799*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c141==2){
              printf("the price of oppo enco M32 is 1899 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c143);
            
                if(c143==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=1899*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1899*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1899*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c141==3){
                printf("the price of oppo enco W11 is 1999 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c144);
            
                if(c144==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=1999*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1999*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=1999*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c141==4){
                printf("the price of oppo enco x is 9950 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c145);
            
                if(c145==1){
                printf("enter the quantity = ");
            scanf("%d",&b26);
            
                    if(b26<2){
                    z=9950*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=9950*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=9950*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        }
    }
    }


        if(a==3){
              printf("for windows laptop press 1 = ");
              printf("\n for Mac laptops press 2 = ");
              scanf("%d",&c71);
    
            if(c71==1){
               printf("for Normal laptop press 1 = ");
               printf("\n for Gaming laptop press 2 = ");
               scanf("%d",&c72);
    
        if(c72==1){
               printf("for ASUS laptop press 1 = ");
               printf("\n for Lenovo laptop press 2 = ");
               printf("\n for HP laptop press 3 = ");
               printf("\n for Dell laptop press 4 = ");
               scanf("%d",&c73);
        
        if(c73==1){
             printf("for 4GB ram and 256 GB SSD press 1 = ");
             printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
             scanf("%d",&c74);
    
                    if(c74==1){
              printf("for ASUS vivobook 15 ryzen 3 dual core press 1 = ");
              printf("\n for ASUS vivobook 15 core i3 11 GEN press 2 = ");
              printf("\n for ASUS vivobook 15 core i5 11 GEN press 3 = ");
              printf("\n for ASUS vivobook 15 core i7 10 GEN press 4 = ");
              scanf("%d",&c75);
         
        if(c75==1){
                printf("the price of ASUS vivobook 15 ryzen 3 dual core is 35990 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c76);
    
            if(c76==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);
    
                if(b26<2){
                z=35990*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=35990*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=35990*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                if(c75==2){
        printf("the price of ASUS vivobook 15 core i3 11 GEN is 39990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c77);

        if(c77==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
     
            if(b26<2){
            z=39990*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=39990*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=39990*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
            if(c75==3){
        
        printf("the price of ASUS vivobook 15 core i5 11 GEN is 44990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c78);

        if(c78==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);
     
            if(b26<2){
            z=44990*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=44990*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=44990*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
            }
    if(c75==4){
    
    printf("the price of ASUS vivobook 15 core i7 10 GEN is 59990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c79);

        if(c79==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);
 
            if(b26<2){
            z=22000*b26;
            x=(z*10/100);
            y=x+z;
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26<=3){
                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=22000*b26;
                s=(z*10/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
            if(b26>3){
                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                scanf("%d",&c174);
               
                z=22000*b26;
                s=(z*20/100);
                x=(z*10/100);
                y=(z-s)+x;
               
                printf(" After adding quantity it will cost you = %d ",z);
                printf("\n Discount amount is = %d ", s );
                printf("\n GST amount is = %d ", x);
                printf("\n Total Amount including GST will be = %d ", y);
            }
        }
            
        }
                            }
            if(c74==2){
    printf("for ASUS vivobook 15 ryzen 3 dual core press 1 = ");
    printf("\n for ASUS vivobook 15 core i3 11 GEN press 2 = ");
    printf("\n for ASUS vivobook 15 core i5 11 GEN press 3 = ");
    printf("\n for ASUS vivobook 15 core i7 10 GEN press 4 = ");
    scanf("%d",&c80);

                if(c80==1){
        printf("the price of ASUS vivobook 15 ryzen 3 dual core is 42990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c81);

                    if(c81==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                        if(b26<2){
                        z=42990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=42990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=42990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                    if(c80==2){
printf("the price of ASUS vivobook 15 core i3 11 GEN is 48990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c82);

                    if(c82==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                        if(b26<2){
                        z=48990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=48990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=48990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                    if(c80==3){

printf("the price of ASUS vivobook 15 core i5 11 GEN is 59990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c83);

                    if(c83==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                        if(b26<2){
                        z=59990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=59990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=59990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                    if(c80==4){

printf("the price of ASUS vivobook 15 core i7 10 GEN is 79990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c84);

                    if(c84==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                        if(b26<2){
                        z=79990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=79990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=79990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                }
        }
    
            if(c73==2){
        printf("for 4GB ram and 256 GB SSD press 1 = ");
        printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
        scanf("%d",&c85);
        
                if(c85==1){
    printf("for Lenovo ideapad 3 core i3 11 GEN  press 1 = ");
    printf("\n for Lenovo thinkbook core i5 11 GEN press 2 = ");
    printf("\n for Lenovo ideapad 3 core i5 10 GEN press 3 = ");
    printf("\n for Lenovo ideapad 3 ryzen 5 hexacore 550U press 4 = ");
    scanf("%d",&c86);

                    if(c86==1){
        printf("the price of Lenovo ideapad 3 core i3 11 GEN is 46990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c87);

                        if(c87==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                            if(b26<2){
                            z=46990*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=46990*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=46990*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                            if(c86==2){
printf("the price of Lenovo thinkbook core i5 11 GEN is 59990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c88);

                        if(c88==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                            if(b26<2){
                            z=59990*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=59990*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=59990*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                        
                    if(c86==3){

printf("the price of Lenovo ideapad 3 core i5 10 GEN is 75450 indian rupees without GST press 1 for continue = ");
scanf("%d",&c89);

                        if(c89==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                            if(b26<2){
                            z=75450*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=75450*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=75450*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                            if(c86==4){

printf("the price of Lenovo ideapad 3 ryzen 5 hexacore 550U is 84990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c90);

                        if(c90==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                            if(b26<2){
                            z=84990*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=84990*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=84990*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                        }
                    if(c85==2){
printf("for Lenovo ideapad 3 core i3 11 GEN  press 1 = ");
printf("\n for Lenovo thinkbook core i5 11 GEN press 2 = ");
printf("\n for Lenovo ideapad 3 core i5 10 GEN press 3 = ");
printf("\n for Lenovo ideapad 3 ryzen 5 hexacore 550U press 4 = ");
scanf("%d",&c91);

                        if(c91==1){
    printf("the price of Lenovo ideapad 3 core i3 11 GEN is 56990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c92);

                            if(c92==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                if(b26<2){
                                z=56990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=56990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=56990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c91==2){
printf("the price of Lenovo thinkbook core i5 11 GEN is 69990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c93);

                            if(c93==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                                if(b26<2){
                                z=69990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=69990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=69990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c91==3){

printf("the price of Lenovo ideapad 3 core i5 10 GEN is 85450 indian rupees without GST press 1 for continue = ");
scanf("%d",&c94);

                            if(c94==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                                if(b26<2){
                                z=85450*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=85450*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=85450*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c91==4){

printf("the price of Lenovo ideapad 3 ryzen 5 hexacore 550U is 94990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c95);

                            if(c95==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                                if(b26<2){
                                z=94990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=94990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=94990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                }
            }

            if(c73==3){

    printf("for 4GB ram and 256 GB SSD press 1 = ");
    printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
    scanf("%d",&c96);

                if(c96==1){
printf("for Dell infpiron core i3 11 GEN  press 1 = ");
printf("\n for Dell infspiron core i5 11 GEN press 2 = ");
printf("\n for Dell infspiron ryzen 5 quad core 3450U press 3 = ");
printf("\n for Dell ryzen 3 dual core 3250U press 4 = ");
scanf("%d",&c97);

                    if(c97==1){
        printf("the price of Dell infspiron core i3 11 GEN is 56990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c98);

                        if(c98==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                            if(b26<2){
                            z=56990*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=56990*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=56990*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                                    if(c97==2){
    printf("the price of Dell infspiron core i5 11 GEN is 69990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c99);

                                if(c99==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=69990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=69990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=69990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                    if(c97==3){

    printf("the price of Dell infspiron ryzen 5 quad core 3450U is 85450 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c100);

                        if(c100==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                            if(b26<2){
                            z=85450*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=85450*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=85450*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                            if(c97==4){

    printf("the price of Dell ryzen 3 dual core 3250U is 94990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c101);

                        if(c101==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                            if(b26<2){
                            z=94990*b26;
                            x=(z*10/100);
                            y=x+z;
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26<=3){
                                printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=94990*b26;
                                s=(z*10/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                            if(b26>3){
                                printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                scanf("%d",&c174);
                               
                                z=94990*b26;
                                s=(z*20/100);
                                x=(z*10/100);
                                y=(z-s)+x;
                               
                                printf(" After adding quantity it will cost you = %d ",z);
                                printf("\n Discount amount is = %d ", s );
                                printf("\n GST amount is = %d ", x);
                                printf("\n Total Amount including GST will be = %d ", y);
                            }
                        }
                            
                        }
                                        }
                    if(c96==2){
printf("for Dell infpiron core i3 11 GEN  press 1 = ");
printf("\n for Dell infspiron core i5 11 GEN press 2 = ");
printf("\n for Dell infspiron ryzen 5 quad core 3450U press 3 = ");
printf("\n for Dell ryzen 3 dual core 3250U press 4 = ");
scanf("%d",&c102);

                        if(c102==1){
        printf("the price of Dell infspiron core i3 11 GEN is 66990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c103);

                            if(c103==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                                if(b26<2){
                                z=66990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=66990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=66990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c102==2){
    printf("the price of Dell infspiron core i5 11 GEN is 79990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c104);

                            if(c104==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                if(b26<2){
                                z=79990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=79990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=79990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                        if(c102==3){

    printf("the price of Dell infspiron ryzen 5 quad core 3450U is 95450 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c105);

                                if(c105==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=95450*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=95450*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=95450*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                            if(c102==4){

    printf("the price of Dell ryzen 3 dual core 3250U is 97990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c106);

                                if(c106==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=97990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=97990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=97990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                        }
                    }
    
    
                if(c73==4){
            printf("for 4GB ram and 256 GB SSD press 1 = ");
            printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
            scanf("%d",&c107);
   
                    if(c107==1){
             printf("for HP 15s ryzen 3 dual core 3250U press 1 = ");
             printf("\n for HP core i3 11 GEN press 2 = ");
             printf("\n for HP ryzen 5 hexa core 5500U press 3 = ");
             printf("\n for HP pavilion core i5 11 GEN press 4 = ");
             scanf("%d",&c108);
        
                        if(c108==1){
               printf("the price of HP ryzen 3 dual core 3250U is 35990 indian rupees without GST press 1 for continue = ");
               scanf("%d",&c109);
   
                            if(c109==1){
               printf("enter the quantity = ");
               scanf("%d",&b26);
   
                                if(b26<2){
                                z=35990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=35990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=35990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c108==2){
       printf("the price of HP core i3 11 GEN is 39990 indian rupees without GST press 1 for continue = ");
       scanf("%d",&c110);

                            if(c110==1){
       printf("enter the quantity = ");
       scanf("%d",&b26);
    
                                if(b26<2){
                                z=39990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=39990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=39990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c108==3){
       
       printf("the price of HP ryzen 5 hexa core 5500U is 44990 indian rupees without GST press 1 for continue = ");
       scanf("%d",&c111);

                            if(c111==1){
       printf("enter the quantity = ");
       scanf("%d",&b26);
    
                                if(b26<2){
                                z=44990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=44990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=44990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c108==4){
   
   printf("the price of HP pavilion core i5 11 GEN is 59990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c112);

                            if(c112==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                if(b26<2){
                                z=59990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=59990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=59990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                }
                    if(c107==2){
        printf("for HP 15s ryzen 3 dual core 3250U press 1 = ");
        printf("\n for HP core i3 11 GEN press 2 = ");
        printf("\n for HP ryzen 5 hexa core 5500U press 3 = ");
        printf("\n for HP pavilion core i5 11 GEN press 4 = ");
        scanf("%d",&c113);
   
                        if(c113==1){
          printf("the price of HP ryzen 3 dual core 3250U is 45990 indian rupees without GST press 1 for continue = ");
          scanf("%d",&c114);

                            if(c114==1){
          printf("enter the quantity = ");
          scanf("%d",&b26);

                                if(b26<2){
                                z=45990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=45990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=45990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c113==2){
  printf("the price of HP core i3 11 GEN is 49990 indian rupees without GST press 1 for continue = ");
  scanf("%d",&c115);

                            if(c115==1){
  printf("enter the quantity = ");
  scanf("%d",&b26);

                                if(b26<2){
                                z=49990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=49990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=49990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c113==3){
  
  printf("the price of HP ryzen 5 hexa core 5500U is 54990 indian rupees without GST press 1 for continue = ");
  scanf("%d",&c116);

                            if(c116==1){
  printf("enter the quantity = ");
  scanf("%d",&b26);

                                if(b26<2){
                                z=54990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=54990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=54990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                                    if(c113==4){

printf("the price of HP pavilion core i5 11 GEN is 69990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c117);

                            if(c117==1){
printf("enter the quantity = ");
scanf("%d",&b26);

                                if(b26<2){
                                z=69990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=69990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=69990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                        }
                    }
                }
            }
                if(c72==2){
          printf("for ASUS laptop press 1 = ");
          printf("\n for ACER laptop press 2 = ");
          scanf("%d",&c118);
   
                    if(c118==1){
        printf("for 8GB ram and 1TB GB SSD press 1 = ");
        printf("\n for 16 GB ram and 1TB GB SSD press 2 = ");
        scanf("%d",&c119);

                        if(c119==1){
         printf("for ASUS TUF gaming F15 core i5 10 GEN press 1 = ");
         printf("\n for ASUS core i7 10 GEN press 2 = ");
         printf("\n for ASUS TUF gaming core i7 11 GEN press 3 = ");
         printf("\n for ASUS ROG strix SCAR 15 ryzen 9 octacore 5900HX press 4 = ");
         scanf("%d",&c120);

                            if(c120==1){
         
         printf("the price ASUS TUF gaming F15 core i5 10 GEN is 64999 indian rupees without GST press 1 for continue = ");
         scanf("%d",&c121);

                                if(c121==1){
         printf("enter the quantity = ");
         scanf("%d",&b26);

                                    if(b26<2){
                                    z=64999*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=64999*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=64999*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c120==2){
    
    printf("the price ASUS core i7 10 GEN is 79999 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c122);

                                if(c122==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=79999*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=79999*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=79999*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
    
                            if(c120==3){
    
    printf("the price ASUS TUF gaming core i7 11 GEN is 99990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c123);

                                if(c123==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=99990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c120==4){
    
    printf("the price ASUS ROG strix SCAR 15 ryzen 9 octacore 5900HX 199990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c124);

                                if(c124==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=199990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=199990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=199990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                        }
                            if(c119==2){
        printf("for ASUS TUF gaming F15 core i5 10 GEN press 1 = ");
        printf("\n for ASUS core i7 10 GEN press 2 = ");
        printf("\n for ASUS TUF gaming core i7 11 GEN press 3 = ");
        printf("\n for ASUS ROG strix SCAR 15 ryzen 9 octacore 5900HX press 4 = ");
        scanf("%d",&c125);

                                if(c125==1){
        
        printf("the price ASUS TUF gaming F15 core i5 10 GEN is 74999 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c126);

                                    if(c126==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                                        if(b26<2){
                                        z=74999*b26;
                                        x=(z*10/100);
                                        y=x+z;
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26<=3){
                                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=74999*b26;
                                            s=(z*10/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26>3){
                                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=74999*b26;
                                            s=(z*20/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                    }
                                        
                                    }
                                    
                                if(c125==2){
   
   printf("the price ASUS core i7 10 GEN is 89999 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c127);

                                    if(c127==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                        if(b26<2){
                                        z=89999*b26;
                                        x=(z*10/100);
                                        y=x+z;
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26<=3){
                                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=89999*b26;
                                            s=(z*10/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26>3){
                                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=89999*b26;
                                            s=(z*20/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                    }
                                        
                                    }
                                    
                                if(c125==3){
   
   printf("the price ASUS TUF gaming core i7 11 GEN is 109990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c128);

                                    if(c128==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                        if(b26<2){
                                        z=109990*b26;
                                        x=(z*10/100);
                                        y=x+z;
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26<=3){
                                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=109990*b26;
                                            s=(z*10/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26>3){
                                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=109990*b26;
                                            s=(z*20/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                    }
                                        
                                    }
                                    
                                if(c125==4){
   
   printf("the price ASUS ROG strix SCAR 15 ryzen 9 octacore 5900HX 219990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c129);

                                    if(c129==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                        if(b26<2){
                                        z=219990*b26;
                                        x=(z*10/100);
                                        y=x+z;
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26<=3){
                                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=219990*b26;
                                            s=(z*10/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                        if(b26>3){
                                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                            scanf("%d",&c174);
                                           
                                            z=219990*b26;
                                            s=(z*20/100);
                                            x=(z*10/100);
                                            y=(z-s)+x;
                                           
                                            printf(" After adding quantity it will cost you = %d ",z);
                                            printf("\n Discount amount is = %d ", s );
                                            printf("\n GST amount is = %d ", x);
                                            printf("\n Total Amount including GST will be = %d ", y);
                                        }
                                    }
                                        
                                    }
                                                                }
                    }

                    if(c118==2){
        printf("for 8GB ram and 1TB GB SSD press 1 = ");
        printf("\n for 16 GB ram and 1TB GB SSD press 2 = ");
        scanf("%d",&c130);

                        if(c130==1){
         printf("for ACER Nitro 5 Ryzen 5 hexa core 4600H press 1 = ");
         printf("\n for ACER Nitro Ryzen 5 hexa core 5600H press 2 = ");
         printf("\n for ACER predator helios 300 core i7 11 GEN press 3 = ");
         printf("\n for ACER predator Triton 300 core i7 11 GEN press 4 = ");
         scanf("%d",&c131);

                            if(c131==1){
         
         printf("the price of ACER nitro 5 ryzen 5 hexa core 4600H is 68999 indian rupees without GST press 1 for continue = ");
         scanf("%d",&c132);

                                if(c132==1){
         printf("enter the quantity = ");
         scanf("%d",&b26);

                                    if(b26<2){
                                    z=68999*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=68999*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=68999*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c131==2){
    
    printf("the price of ACER nitro ryzen 5 hexa core 5600N is 89990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c133);

                                if(c133==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=89990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=89990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=89990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                            if(c131==3){
    
    printf("the price of ACER predator helios 300 core i7 11 GEN is 99990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c134);

                                if(c134==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=99990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c131==4){
    
    printf("the price of ACER predator Triton 300 core i7 11 GEN is 112990 indian rupees without GST press 1 for continue = ");
    scanf("%d",&c135);

                                if(c135==1){
    printf("enter the quantity = ");
    scanf("%d",&b26);

                                    if(b26<2){
                                    z=112990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=112990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=112990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                                        }
                       
                        if(c130==2){
        printf("for ACER Nitro 5 Ryzen 5 hexa core 4600H press 1 = ");
        printf("\n for ACER Nitro Ryzen 5 hexa core 5600H press 2 = ");
        printf("\n for ACER predator helios 300 core i7 11 GEN press 3 = ");
        printf("\n for ACER predator Triton 300 core i7 11 GEN press 4 = ");
        scanf("%d",&c136);

                            if(c136==1){
        
        printf("the price of ACER nitro 5 ryzen 5 hexa core 4600H is 88999 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c137);

                                if(c137==1){
        printf("enter the quantity = ");
        scanf("%d",&b26);

                                    if(b26<2){
                                    z=88999*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=88999*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=88999*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c136==2){
   
   printf("the price of ACER nitro ryzen 5 hexa core 5600N is 99990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c138);

                                if(c138==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                    if(b26<2){
                                    z=99990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=99990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
   
                            if(c136==3){
   
   printf("the price of ACER predator helios 300 core i7 11 GEN is 119990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c139);

                                if(c139==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                    if(b26<2){
                                    z=119990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=119990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=119990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                                
                            if(c136==4){
   
   printf("the price of ACER predator Triton 300 core i7 11 GEN is 122990 indian rupees without GST press 1 for continue = ");
   scanf("%d",&c140);

                                if(c140==1){
   printf("enter the quantity = ");
   scanf("%d",&b26);

                                    if(b26<2){
                                    z=122990*b26;
                                    x=(z*10/100);
                                    y=x+z;
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26<=3){
                                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=122990*b26;
                                        s=(z*10/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                    if(b26>3){
                                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                        scanf("%d",&c174);
                                       
                                        z=122990*b26;
                                        s=(z*20/100);
                                        x=(z*10/100);
                                        y=(z-s)+x;
                                       
                                        printf(" After adding quantity it will cost you = %d ",z);
                                        printf("\n Discount amount is = %d ", s );
                                        printf("\n GST amount is = %d ", x);
                                        printf("\n Total Amount including GST will be = %d ", y);
                                    }
                                }
                                    
                                }
                            }
                    }
                }
            
        
    
    if(c71==2){
           printf("for Mac book air M1 chip press 1 = ");
           printf("\n for Mac book pro M1 chip press 2 = ");
           scanf("%d",&c146);
    
        if(c146==1){
             printf("for 8GB ram and 256 GB SSD press 1 = ");
             printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
             scanf("%d",&c147);
           
            if(c147==1){
                printf("the price of Mac book air M1 chip price is 85890 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c148);
            
                if(c148==1){
                printf("enter the quantity = ");
                scanf("%d",&b26);

                    if(b26<2){
                    z=85890*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=85890*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=85890*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
        
               
            if(c147==2){
                    printf("the price of Mac book air M1 chip price is 108990 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c149);
                
                if(c149==1){
                    printf("enter the quantity = ");
                    scanf("%d",&b26);

                
                    if(b26<2){
                    z=108990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=108990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=108990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        }
            if(c146==2){
                 printf("for 8GB ram and 256 GB SSD press 1 = ");
                 printf("\n for 8 GB ram and 512 GB SSD press 2 = ");
                printf("\n for 16 GB ram and 512 GB SSD press 3 = ");
                scanf("%d",&c150);
               
                if(c150==1){
                    printf("the price of Mac book pro M1 chip price is 113990 indian rupees without GST press 1 for continue = ");
                scanf("%d",&c151);
                
                    if(c151==1){
                    printf("enter the quantity = ");
                    scanf("%d",&b26);

                
                        if(b26<2){
                        z=113990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=113990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=113990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                    
                if(c150==2){
                        printf("the price of Mac book pro M1 chip price is 131990 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&c152);
                    
                    if(c152==1){
                        printf("enter the quantity = ");
                        scanf("%d",&b26);

                    
                        if(b26<2){
                        z=131990*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=131990*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=131990*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                            if(c150==3){
                    printf("the price of Mac book pro M1 pro chip price is 187990 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&c153);
                
                            if(c153==1){
                    printf("enter the quantity = ");
                    scanf("%d",&b26);

                
                                if(b26<2){
                                z=187990*b26;
                                x=(z*10/100);
                                y=x+z;
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26<=3){
                                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=187990*b26;
                                    s=(z*10/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                                if(b26>3){
                                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                    scanf("%d",&c174);
                                   
                                    z=187990*b26;
                                    s=(z*20/100);
                                    x=(z*10/100);
                                    y=(z-s)+x;
                                   
                                    printf(" After adding quantity it will cost you = %d ",z);
                                    printf("\n Discount amount is = %d ", s );
                                    printf("\n GST amount is = %d ", x);
                                    printf("\n Total Amount including GST will be = %d ", y);
                                }
                            }
                                
                            }
                                }
    }
        }
    
    if(a==4)
    {
        printf("for window computers press 1  ");
        printf("\n For i mac computers press 2 ");
        scanf("%d",&c154);

        if(c154==1)
        {
        printf("press 1 for Lenovo computers =  ");
        printf("\n press 2 for Dell computers = ");
        printf("\n press 3 for HP computers = ");
        printf("\n press 4 for ASUS computers = ");
        scanf("%d",&c155);
    
            if(c155==1){
                printf("for Lenovo ideacentre core i3 10 GEN 8GB DDR4 512 GB SSD press 1 = ");
                printf("\n for Lenovo ideacentre core i5 10 GEN 8GB DDR4 512 GB SSD press 2 = ");
                printf("\n for Lenovo ideacentre core i3 10 GEN 8 GB DDR4 1 TB press 3 = ");
                scanf("%d",&c156);
    
                if(c156==1){
                printf("the price of Lenovo ideacentre i3 10 GEN 8 GB DDR4 512 GB SSD is 49490 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&c157);
                    
                    if(c157==1){
                    printf("enter quantity = ");
                    scanf("%d",&b26);
                       
                        if(b26<2){
                        z=49490*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=49490*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=49490*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                    
                if(c156==2){
                printf("the price of Lenovo ideacentre i5 10 GEN 8 GB DDR4 512 GB SSD is 64490 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&c158);
                    
                    if(c158==1){
                    printf("enter quantity = ");
                    scanf("%d",&b26);
                       
                        if(b26<2){
                        z=64490*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=64490*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=64490*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                    if(c156==3){
                printf("the price of Lenovo ideacentre i3 10 GEN 8 GB DDR4 1 TB GB SSD is 59490 indian rupees without GST press 1 for continue = ");
                    scanf("%d",&c157);
                    
                    if(c157==1){
                    printf("enter quantity = ");
                    scanf("%d",&b26);
                       
                        if(b26<2){
                        z=59490*b26;
                        x=(z*10/100);
                        y=x+z;
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26<=3){
                            printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=59490*b26;
                            s=(z*10/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                        if(b26>3){
                            printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                            scanf("%d",&c174);
                           
                            z=59490*b26;
                            s=(z*20/100);
                            x=(z*10/100);
                            y=(z-s)+x;
                           
                            printf(" After adding quantity it will cost you = %d ",z);
                            printf("\n Discount amount is = %d ", s );
                            printf("\n GST amount is = %d ", x);
                            printf("\n Total Amount including GST will be = %d ", y);
                        }
                    }
                        
                    }
                                }
            if(c155==2){
                      printf("for Dell inspiron 3880 10 GEN intel core i3 8 GB ram 1 TB HDD press 1 = ");
                      printf("\n for Dell optiplex 24inch i3-10500T 8 GB ram 512 GB NVMe press 2 = ");
                      printf("\n for Dell optiplex 3020 17inch i3-4160 16 GB 1 TB HDD 3 10 GEN 8 GB DDR4 1 TB press 3 = ");
                      scanf("%d",&c158);
            
                       if(c158==1){
                      
            printf("the price of Dell inspiron 3880 10 GEN intel core i3 8 GB ram 1 TB HDD is 49490 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c159);
                          
                          if(c159==1){
                          printf("enter quantity = ");
                          scanf("%d",&b26);
                             
                              if(b26<2){
                              z=49490*b26;
                              x=(z*10/100);
                              y=x+z;
                                  printf(" After adding quantity it will cost you = %d ",z);
                                  printf("\n GST amount is = %d ", x);
                                  printf("\n Total Amount including GST will be = %d ", y);
                              }
                              if(b26<=3){
                                  printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                  scanf("%d",&c174);
                                 
                                  z=49490*b26;
                                  s=(z*10/100);
                                  x=(z*10/100);
                                  y=(z-s)+x;
                                 
                                  printf(" After adding quantity it will cost you = %d ",z);
                                  printf("\n Discount amount is = %d ", s );
                                  printf("\n GST amount is = %d ", x);
                                  printf("\n Total Amount including GST will be = %d ", y);
                              }
                              if(b26>3){
                                  printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                                  scanf("%d",&c174);
                                 
                                  z=49490*b26;
                                  s=(z*20/100);
                                  x=(z*10/100);
                                  y=(z-s)+x;
                                 
                                  printf(" After adding quantity it will cost you = %d ",z);
                                  printf("\n Discount amount is = %d ", s );
                                  printf("\n GST amount is = %d ", x);
                                  printf("\n Total Amount including GST will be = %d ", y);
                              }
                          }
                              
                          }
                          
            if(c158==2){
           
          printf("the price of for Dell optiplex 24inch i3-10500T 8 GB ram 512 GB NVMe is 70500 indian rupees without GST press 1 for continue = ");
          scanf("%d",&c160);
               
               if(c160==1){
               printf("enter quantity = ");
               scanf("%d",&b26);
                  
                   if(b26<2){
                   z=70500*b26;
                   x=(z*10/100);
                   y=x+z;
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
                   if(b26<=3){
                       printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                       scanf("%d",&c174);
                      
                       z=70500*b26;
                       s=(z*10/100);
                       x=(z*10/100);
                       y=(z-s)+x;
                      
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n Discount amount is = %d ", s );
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
                   if(b26>3){
                       printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                       scanf("%d",&c174);
                      
                       z=70500*b26;
                       s=(z*20/100);
                       x=(z*10/100);
                       y=(z-s)+x;
                      
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n Discount amount is = %d ", s );
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
               }
                   
               }
                           if(c158==3){
           
    printf("the price of for Dell optiplex 3020 17inch i3-4160 16 GB 1 TB HDD 3 10 GEN 8 GB DDR4 1 TB is 63899 indian rupees without GST press 1 for continue = ");
     scanf("%d",&c161);
               
               if(c161==1){
               printf("enter quantity = ");
               scanf("%d",&b26);
                  
                   if(b26<2){
                   z=63899*b26;
                   x=(z*10/100);
                   y=x+z;
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
                   if(b26<=3){
                       printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                       scanf("%d",&c174);
                      
                       z=63899*b26;
                       s=(z*10/100);
                       x=(z*10/100);
                       y=(z-s)+x;
                      
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n Discount amount is = %d ", s );
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
                   if(b26>3){
                       printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                       scanf("%d",&c174);
                      
                       z=63899*b26;
                       s=(z*20/100);
                       x=(z*10/100);
                       y=(z-s)+x;
                      
                       printf(" After adding quantity it will cost you = %d ",z);
                       printf("\n Discount amount is = %d ", s );
                       printf("\n GST amount is = %d ", x);
                       printf("\n Total Amount including GST will be = %d ", y);
                   }
               }
                   
               }
                       }
    

       if(c155==3){
            printf("for HP All in one 21 celeron dual core 4GB DDR4 1 TB press 1 = ");
            printf("\n for HP All in one 24 df 8GB/256GB SSD + 1 TB HDD press 2 = ");
            printf("\n for HP All in one 27-inch 4 GEN Ryzen 5 4500U 8GB/512GB SSD press 3 = ");
            scanf("%d",&c162);
  
             if(c162==1){
            
  printf("the price of HP All in one 21 celeron dual core 4GB DDR4 1 TB is 42999 indian rupees without GST press 1 for continue = ");
  scanf("%d",&c163);
                
                if(c163==1){
                printf("enter quantity = ");
                scanf("%d",&b26);
                   
                    if(b26<2){
                    z=42999*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=42999*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=42999*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                        if(c162==2){
       
printf("the price of HP All in one 24 df 8GB/256GB SSD + 1 TB HDD is 68990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c164);
           
           if(c164==1){
           printf("enter quantity = ");
           scanf("%d",&b26);
              
               if(b26<2){
               z=68990*b26;
               x=(z*10/100);
               y=x+z;
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
               if(b26<=3){
                   printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                   scanf("%d",&c174);
                  
                   z=68990*b26;
                   s=(z*10/100);
                   x=(z*10/100);
                   y=(z-s)+x;
                  
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n Discount amount is = %d ", s );
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
               if(b26>3){
                   printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                   scanf("%d",&c174);
                  
                   z=68990*b26;
                   s=(z*20/100);
                   x=(z*10/100);
                   y=(z-s)+x;
                  
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n Discount amount is = %d ", s );
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
           }
               
           }
                   if(c162==3){
       
printf("the price of HP All in one 27inch 4 GEN Ryzen 5 4500U 8GB/512GB SSD is 78990 indian rupees without GST press 1 for continue = ");
scanf("%d",&c165);
           
           if(c165==1){
           printf("enter quantity = ");
           scanf("%d",&b26);
              
               if(b26<2){
               z=78990*b26;
               x=(z*10/100);
               y=x+z;
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
               if(b26<=3){
                   printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                   scanf("%d",&c174);
                  
                   z=78990*b26;
                   s=(z*10/100);
                   x=(z*10/100);
                   y=(z-s)+x;
                  
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n Discount amount is = %d ", s );
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
               if(b26>3){
                   printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                   scanf("%d",&c174);
                  
                   z=78990*b26;
                   s=(z*20/100);
                   x=(z*10/100);
                   y=(z-s)+x;
                  
                   printf(" After adding quantity it will cost you = %d ",z);
                   printf("\n Discount amount is = %d ", s );
                   printf("\n GST amount is = %d ", x);
                   printf("\n Total Amount including GST will be = %d ", y);
               }
           }
               
           }
               }
            if(c155==4){
                 printf("for ASUS AIO M241, AMD Ryzen 3 3250U 4GB/1TB HDD press 1 = ");
                 printf("\n for ASUS vivo AiO V222 intel core i5-10210U 10 GEN 4GB/1TB HDD press 2 = ");
                 printf("\n for ASUS vivo AiO i5 8 GEN 8GB/1TB HDD + 256GB SSD press 3 = ");
                 scanf("%d",&c166);
       
        if(c166==1){
                 
       printf("the price of ASUS AIO M241, AMD Ryzen 3 3250U 4GB/1TB HDD is 54899 indian rupees without GST press 1 for continue = ");
       scanf("%d",&c167);
                     
                     if(c167==1){
                     printf("enter quantity = ");
                     scanf("%d",&b26);
                        
                         if(b26<2){
                         z=54899*b26;
                         x=(z*10/100);
                         y=x+z;
                             printf(" After adding quantity it will cost you = %d ",z);
                             printf("\n GST amount is = %d ", x);
                             printf("\n Total Amount including GST will be = %d ", y);
                         }
                         if(b26<=3){
                             printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                             scanf("%d",&c174);
                            
                             z=54899*b26;
                             s=(z*10/100);
                             x=(z*10/100);
                             y=(z-s)+x;
                            
                             printf(" After adding quantity it will cost you = %d ",z);
                             printf("\n Discount amount is = %d ", s );
                             printf("\n GST amount is = %d ", x);
                             printf("\n Total Amount including GST will be = %d ", y);
                         }
                         if(b26>3){
                             printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                             scanf("%d",&c174);
                            
                             z=54899*b26;
                             s=(z*20/100);
                             x=(z*10/100);
                             y=(z-s)+x;
                            
                             printf(" After adding quantity it will cost you = %d ",z);
                             printf("\n Discount amount is = %d ", s );
                             printf("\n GST amount is = %d ", x);
                             printf("\n Total Amount including GST will be = %d ", y);
                         }
                     }
                         
                     }
                     
             if(c166==2){
            
     printf("the price of ASUS vivo AiO V222 intel core i5-10210U 10 GEN 4GB/1TB HDD is 73990 indian rupees without GST press 1 for continue = ");
     scanf("%d",&c168);
                
                if(c168==1){
                printf("enter quantity = ");
                scanf("%d",&b26);
                   
                    if(b26<2){
                    z=73990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=73990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=73990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                             if(c166==3){
            
     printf("the price of ASUS vivo AiO i5 8 GEN 8GB/1TB HDD + 256GB SSD is 89990 indian rupees without GST press 1 for continue = ");
     scanf("%d",&c169);
                
                if(c169==1){
                printf("enter quantity = ");
                scanf("%d",&b26);
                   
                    if(b26<2){
                    z=89990*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=89990*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ", z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=89990*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                         }
        }
        if(c154==2){
                 printf("for i Mac Apple M1 chip with 8 core CPU and 8 core GPU 8GB ram 256GB press 1 = ");
                 printf("\n for i Mac Apple M1 chip with 8 core CPU and 8 core GPU 8GB ram 512GB press 2 = ");
                 printf("\n for i Mac Apple 8GB/512GB SSD 8 core i7 10 GEN press 3 = ");
                 scanf("%d",&c170);
        
        if(c170==1){
            printf(" the price of i Mac Apple M1 chip with 8 core CPU and 8 core GPU 8GB/256GB is 132990 indian rupees without GST press 1 for continue = ");
        scanf("%d",&c171);
        
            if(c171==1){
            printf("enter quantity = ");
            scanf("%d",&b26);

                if(b26<2){
                z=132990*b26;
                x=(z*10/100);
                y=x+z;
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26<=3){
                    printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=132990*b26;
                    s=(z*10/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
                if(b26>3){
                    printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                    scanf("%d",&c174);
                   
                    z=132990*b26;
                    s=(z*20/100);
                    x=(z*10/100);
                    y=(z-s)+x;
                   
                    printf(" After adding quantity it will cost you = %d ",z);
                    printf("\n Discount amount is = %d ", s );
                    printf("\n GST amount is = %d ", x);
                    printf("\n Total Amount including GST will be = %d ", y);
                }
            }
                
            }
                        if(c170==2){
                printf("the price of i Mac Apple M1 chip with 8 core CPU and 8 core GPU 8GB/512GB is 159900 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c172);
            
                if(c172==1){
                printf("enter quantity = ");
                scanf("%d",&b26);

                    if(b26<2){
                    z=159900*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=159900*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=159900*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
                    
                }
                            if(c170==3){
                printf("the price of i Mac Apple 8GB/512GB SSD 8 core i7 10 GEN is 219900 indian rupees without GST press 1 for continue = ");
            scanf("%d",&c173);
            
                if(c173==1){
                printf("enter quantity = ");
                scanf("%d",&b26);

                    if(b26<2){
                    z=219900*b26;
                    x=(z*10/100);
                    y=x+z;
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26<=3){
                        printf("you got 10 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=219900*b26;
                        s=(z*10/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                    if(b26>3){
                        printf("you got 20 precent discount on your total bill (excluding GST) press 1 for continue = ");
                        scanf("%d",&c174);
                       
                        z=219900*b26;
                        s=(z*20/100);
                        x=(z*10/100);
                        y=(z-s)+x;
                       
                        printf(" After adding quantity it will cost you = %d ",z);
                        printf("\n Discount amount is = %d ", s );
                        printf("\n GST amount is = %d ", x);
                        printf("\n Total Amount including GST will be = %d ", y);
                    }
                }
            }
        }
    }
 }















