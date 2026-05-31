#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(void) {
  SetConsoleOutputCP(65001);
  SetConsoleCP(65001);

  float weight_kg, height_cm, height_m, bmi, appropriate_weight;
  printf("身長(cm)、体重(kg)の順番で,区切りで入力してください。(例:150,50)\n> ");
  while (1) {
    int re = scanf(" %f,%f", &height_cm, &weight_kg);
    if (re == 2 && height_cm > 0 && weight_kg > 0) {
      break;
    }
    printf("無効な値です。\n> ");
    while (getchar() != '\n');
  }
  height_m = height_cm / 100;
  bmi = weight_kg / (height_m * height_m);
  appropriate_weight = height_m * height_m * 22;
  const char* obesity_level;
  if (bmi < 18.5) {
    obesity_level = "低体重(痩せ型)";
  } else if (bmi < 25) {
    obesity_level = "普通体重";
  } else if (bmi < 30) {
    obesity_level = "肥満(1度)";
  } else if (bmi < 35) {
    obesity_level = "肥満(2度)";
  } else if (bmi < 40) {
    obesity_level = "肥満(3度)";
  } else {
    obesity_level = "肥満(4度)";
  }

  printf("BMI:%.2f\n", bmi);
  printf("肥満度:%s\n", obesity_level);
  printf("身長%gcmの適正体重:%.2f\n", height_cm, appropriate_weight);
  printf("適正体重と比較:%s%.2f\n", weight_kg - appropriate_weight > 0 ? "+" : "", weight_kg - appropriate_weight);
  system("pause");
  return 0;
}