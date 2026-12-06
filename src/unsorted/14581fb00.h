#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14581fb00_32 s_1400016d0_33
#define s_14581fc60_0 s_1400016d0_33
#define s_14581fca0_1 s_1400016d0_33
#define s_14581fb00_33 s_1406cec40_33
#define s_14581fc50_0 s_140201750_32
#define s_14581fca0_32 s_140003c30_33
#define s_14581fca0_33 s_140101490_33

struct s_14581fca0_34 {
    uint8_t _pad_0x0[1508];
    union { uint32_t f0x5e4_32; float f0x5e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581fca0_34) == 1512, "");
#define s_14581fb00_0 class_1463ca1c0

struct class_146663950;
struct s_140201750_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14581fb00(struct class_146663950 *a1);
void sub_14581fc50(struct s_14581fc50_0 *a1, float a2);
int8_t sub_14581fc60(struct s_14581fc60_0 *a1, uint32_t a2);
int8_t sub_14581fca0(uint32_t a1, struct s_14581fca0_1 *a2);

#ifdef __cplusplus
}
#endif
