#include "helpers.h"
#include "math.h"

// Convert image to grayscale
void grayscale(int height, int width, RGBTRIPLE image[height][width])
{
    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            int avr = ((image[i][j].rgbtBlue + image[i][j].rgbtGreen + image[i][j].rgbtRed)/3);
            image[i][j].rgbtBlue = avr;
            image[i][j].rgbtGreen = avr;
            image[i][j].rgbtRed = avr;
        }
    }



    return;
}

// Reflect image horizontally
void reflect(int height, int width, RGBTRIPLE image[height][width])
{   RGBTRIPLE stored_values[height][width];
    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            stored_values[i][j].rgbtBlue = image[i][(width-(j+1))].rgbtBlue;
            stored_values[i][j].rgbtGreen = image[i][(width-(j+1))].rgbtGreen;
            stored_values[i][j].rgbtRed = image[i][(width-(j+1))].rgbtRed;
        }
    }

    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            image[i][j].rgbtBlue = stored_values[i][j].rgbtBlue;
            image[i][j].rgbtGreen = stored_values[i][j].rgbtGreen;
            image[i][j].rgbtRed = stored_values[i][j].rgbtRed;
        }
    }


    return;
}


int coloravr(int i, int j, int height, int width, RGBTRIPLE image[height][width], int *sumB, int *sumG, int *sumR){
    int pixelcount = 0;
    *sumB = 0;
    *sumG = 0;
    *sumR = 0;
    for(int a = i-1; a < (i+2); a++){
        if(a >= 0 && a < height){
            for(int b = j-1; b < (j+2); b++){
                if(b >= 0 && b < width){
                    *sumB += image[a][b].rgbtBlue;
                    *sumG += image[a][b].rgbtGreen;
                    *sumR += image[a][b].rgbtRed;
                    pixelcount++;
                }

            }
        }
    }
    return pixelcount;
}

// Blur image
void blur(int height, int width, RGBTRIPLE image[height][width])
{   RGBTRIPLE stored_values[height][width];
    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            int sumB, sumG, sumR;
            int pixelcount = coloravr(i, j, height, width, image, &sumB, &sumG, &sumR);
            stored_values[i][j].rgbtBlue = sumB/pixelcount;
            stored_values[i][j].rgbtGreen = sumG/pixelcount;
            stored_values[i][j].rgbtRed = sumR/pixelcount;
        }
    }

    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            image[i][j].rgbtBlue = stored_values[i][j].rgbtBlue;
            image[i][j].rgbtGreen = stored_values[i][j].rgbtGreen;
            image[i][j].rgbtRed = stored_values[i][j].rgbtRed;
        }
    }



    return;
}

void sobel(int i, int j, int height, int width, RGBTRIPLE image[height][width], int sum[3]){
int Gx[3] = {0,0,0};
int Gy[3] = {0,0,0};
int sxs = 1;
int sys = -1;
    for( int a = i-1; a < i+2; a++){
        if(a >= 0 && a < height){
            int y = sys;
            int x = sxs*-1;
            for(int b = j-1; b < j+2; b++){
                if(b >= 0 && b < width){
                    Gx[0] += image[a][b].rgbtBlue*x;
                    Gy[0] += image[a][b].rgbtBlue*y;

                    Gx[1] += image[a][b].rgbtGreen*x;
                    Gy[1] += image[a][b].rgbtGreen*y;

                    Gx[2] += image[a][b].rgbtRed*x;
                    Gy[2] += image[a][b].rgbtRed*y;

                    y += sys;
                    x += sxs;

                }
                 if(y == -2 || y == 2){
                 y += sys*-1;
            }

            }
        }

        if(sxs == 2){
            sxs = 0;
        }
        sys++;
        sxs++;
    }
    for(i = 0; i < 3; i++){
        sum[i] =(int)round (sqrt((Gx[i]*Gx[i])+(Gy[i]*Gy[i])));
        if(sum[i] > 255){
            sum[i] = 255;
        }
    }
    return;
}

// Detect edges
void edges(int height, int width, RGBTRIPLE image[height][width])
{   RGBTRIPLE stored_values[height][width];
    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            int sum[3];
            sobel(i, j, height, width, image, sum);
            stored_values[i][j].rgbtBlue = sum[0];
            stored_values[i][j].rgbtGreen = sum[1];
            stored_values[i][j].rgbtRed = sum[2];
        }
    }

    for(int i = 0; i < height; i++){

        for(int j = 0; j < width; j++){
            image[i][j].rgbtBlue = stored_values[i][j].rgbtBlue;
            image[i][j].rgbtGreen = stored_values[i][j].rgbtGreen;
            image[i][j].rgbtRed = stored_values[i][j].rgbtRed;
        }
    }



    return;
}
