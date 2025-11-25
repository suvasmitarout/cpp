#include<stdio.h>
#include<graphics.h>
void drawline(int x0,int y0,int x1,int y1){
    int dx,dy,p,x,y;
    dx=x1-x0;
    dy=y1-y0;
    x=x0;
    y=y0;
    p=2*dy-dx;
    while(x<x1){
        if(p>=0){
            putpixel(x,y,7);
            y=y+1;
            p=p+2*dy-2*dx;
        }
        else{
            putpixel(x,y,7);
            p=p+2*dy;
        }
        x=x+1;
    }
}

int main(){
    int gdriver=DETECT,gmode,error,x0,y0,x1,y1;
    initgraph(&gdriver,&gmode,"c:\\turboc3\\bgi");
    printf("Enter co-ordinates of first point:");
    scanf("%d%d",&x0,&y0);
    printf("Enter co-ordinates of second point:");
    scanf("%d%d",&x1,&y1);
    drawline(x0,y0,x1,y1);
    return 0;
}


// void main(){
//     int xa,xb,ya,yb;
//     clrscr();
//     printf("Bresenham's algorithm:");
//     printf("\n Enter the value of xa,xb,ya,yb:\n");
//     scanf("%d%d%d%d"&xa,&xb,&ya,&yb);
//     draw(xa,xb,ya,yb);
// }

// void draw(int xa,int ya,int xb,int yb){
//     int x,y,dx,dy,xend,p;
//     int gdriver=DETECT,gmode,error 3;
//     intgraph(&gdriver,&mode,"c:\\TURBOC 3 \\BGT");
//     error code=graphresult();
//     if(error code !=gnok){
//         printf("graphics error:%s\n",grapherrorons(error code));
//         getch();
//         exit(1);
//     }
//     dx=xb-xa;
//     dy=yb-ya;
//     p=2*dy-dx;
//     if(xa>xb){
//         x=xb;
//         y=yb;
//         xend=xa;
//     }
//     else if(xb>xa){
//         x=xa;
//         y=ya;
//         xend=xb;
//     }
//     putpixel(x,y,45);
//     while(x<xend){
//         x=x+1;
//         if(p<0){
//             p=p+2+dy;
//         }
//         else{
//             y=y+1;
//             p=p+2*dy;
//         }
//         putpixel(x,y,45):
//     }
//     getch();
//     close graph();
    
// }