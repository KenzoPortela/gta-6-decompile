#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540f110_34 s_14002ca80_1
#define s_14540f110_1 s_14001cf40_32
#define s_14540f1b0_33 s_1400065c0_32

struct s_14540f1b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540f1b0_0) == 12, "");
struct s_14540f1b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540f1b0_32) == 15160, "");
#define s_14540f110_33 class_146208640
#define s_14540eb20_0 class_146696f80
#define s_14540eb20_32 class_146696f80
#define s_14540eb20_33 class_146696f80
#define s_14540f110_0 class_146696f80
#define s_14540f110_32 class_146696f80
#define s_14540f230_0 class_146696f80
#define s_14540f2a0_0 class_146696f80

#define s_14540eb20_0 class_146696f80
struct class_146696f80;
#define s_14540f110_0 class_146696f80
struct class_146696f80;
struct s_14001cf40_32;
struct s_14540f1b0_0;
#define s_14540f230_0 class_146696f80
struct class_146696f80;
#define s_14540f2a0_0 class_146696f80
struct class_146696f80;

uint64_t sub_14540eb20(struct s_14540eb20_0 *a1, uint64_t a2);
struct s_14540f110_1 *sub_14540f110(struct s_14540f110_0 *a1, struct s_14540f110_1 *a2, int16_t a3);
int8_t sub_14540f1b0(struct s_14540f1b0_0 *a1);
void sub_14540f230(struct s_14540f230_0 *a1, uint32_t a2, void *a3);
void sub_14540f2a0(struct s_14540f2a0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
