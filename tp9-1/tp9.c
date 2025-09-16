#include <stdio.h>
#include <stdlib.h>
#include "ppm.h"

void filtre_rouge(struct image * img){
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.vert = 0;
      pix.bleu = 0;
      put_pixel(img, pix, l, c);
    }
  }
}

void filtre_gris(struct image * img){
  for(int l = 0; l < img->nb_lig; l++){
    for(int c = 0; c < img->nb_col; c++){
      struct pixel pix = get_pixel(*img, l, c);
      pix.rouge = 0.3 * pix.rouge;
      pix.vert = 0.59 * pix.vert;
      pix.bleu = 0.11 * pix.bleu;
      put_pixel(img, pix, l, c);
    }
  }
}

void rectangle(struct image * img, int l1, int c1, int l2, int c2){
	for(int l = 0; l1 <= l <= l2; l++){
		for(int c = 0; c1 <= c <= c2; c++){
			struct pixel pix = creer_image_vide(l, c);
			pix.rouge = 255;
			pix.vert = 255;
			pix.bleu = 255;
			creer_image_vide(l, c);
		}
	}
}


int main(){
	
  struct image img;
  
  /*
  img = lire_image("FleurRVB.ppm");
  filtre_rouge(& img);
  filtre_gris(& img);
  ecrire_image(img, "rouge.ppm");
  ecrire_image(img, "gris.ppm");
  detruire_image(& img);
  */
  
  rectangle(& img, 2, 2, 6, 6);
  ecrire_image(img, "rectangle.ppm");
  detruire_image(& img);
  
  return 0;
}
