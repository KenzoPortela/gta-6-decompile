#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cdf80_0 s_140030170_0
#define s_1451cdf80_34 s_140007210_32

struct s_1451cdf80_33 {
    uint8_t _pad_0x0[5076];
    uint8_t f0x13d4_8;
    uint8_t _pad_0x13d5[3];
    uint32_t f0x13d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cdf80_33) == 5084, "");
#define s_1451cdf80_32 class_1462e6510

struct s_140030170_0;

void sub_1451cdf80(struct s_1451cdf80_0 *a1);
int8_t sub_1451ce020(float a1);
int8_t sub_1451ce030(uint8_t a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
