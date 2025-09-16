#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"

//EXO 1

void rectangle(struct image * img){
	int c1 = img->nb_col /6;
	int c2 = img->nb_col /6 * 5;
	int l1 = img->nb_lig /2 - 15;
	int l2 = img->nb_lig /2 + 15;
	
  for(int l = l1; l < l2; l++){
    for(int c = c1; c < c2; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = 127;
      pix.vert = 127;
      pix.bleu = 127;
      put_pixel(img, pix, l, c);
    }
  }
}

void degrade(){
	struct image img = creer_image_vide(300,500,255);
	for(int l = 0; l < img.nb_lig; l++){
		for(int c = 0; c < img.nb_col; c++){
		struct pixel pix;
		  pix.rouge = 255.0/500.0*c;
		  pix.vert = 255.0/500.0*c;
		  pix.bleu = 255.0/500.0*c;
		  
		  put_pixel(& img, pix, l, c);
	}
}
  ecrire_image(img, "degrade.ppm");
  //ecrire_image(img, "rectangle.ppm");
  detruire_image(& img);
}

void rectangle_dans_degrade(struct image * img){
	int c1 = img->nb_col /6;
	int c2 = img->nb_col /6 * 5;
	int l1 = img->nb_lig /2 - 15;
	int l2 = img->nb_lig /2 + 15;
	
  for(int l = l1; l < l2; l++){
    for(int c = c1; c < c2; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = 127;
      pix.vert = 127;
      pix.bleu = 127;
      put_pixel(img, pix, l, c);
    }
  }
}

// EXO 2

void eclaircir_ligne(struct image * img){
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = l + 128;
      pix.vert = l + 128;
      pix.bleu = l + 128;
      put_pixel(img, pix, l, c);
    }
  }
}


int main(){
	
  struct image img;
  
  //img = lire_image("degrade.ppm");
  //rectangle_dans_degrade(& img);
  //ecrire_image(img, "rectangle_dans_degrade.ppm");
  //degrade(& img);
  
  img = lire_image("FleurRVB.ppm");
  eclaircir_ligne(& img);
  ecrire_image(img, "eclaircie.ppm");
  detruire_image(& img);

  return 0;
}
