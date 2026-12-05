#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6daf0_1 s_1400016d0_33
#define s_142b6db70_1 s_1400016d0_33
#define s_142b6dc70_1 s_1400016d0_33
#define s_142b6dbf0_2 s_140001550_33
#define s_142b6dc40_32 s_141778450_32

struct s_142b6daf0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6daf0_32) == 376, "");
#define s_142b6daf0_0 class_146333ee0
#define s_142b6db50_0 class_146333ee0
#define s_142b6db70_0 class_146333ee0
#define s_142b6dc20_0 class_146333ee0
#define s_142b6dc70_0 class_146333ee0
#define s_142b6db70_32 class_1463e5de0

struct class_146333ee0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;

void sub_142b6daf0(struct class_146333ee0 *a1, struct s_142b6daf0_1 *a2);
void sub_142b6db50(struct class_146333ee0 *a1);
void sub_142b6db70(struct class_146333ee0 *a1, struct s_142b6db70_1 *a2, uint8_t a3);
int8_t sub_142b6dbf0(uint32_t a1, uint8_t a2, struct s_142b6dbf0_2 *a3);
void sub_142b6dc20(struct class_146333ee0 *a1, float a2);
uint64_t sub_142b6dc30(struct class_146333ee0 *a1);
int32_t sub_142b6dc40(uint32_t a1);
void sub_142b6dc70(struct class_146333ee0 *a1, struct s_142b6dc70_1 *a2);

#ifdef __cplusplus
}
#endif
