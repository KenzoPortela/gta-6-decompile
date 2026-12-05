#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f8150_1 s_1400028d0_0
#define s_1440f8150_33 s_1400028d0_0
#define s_1440f8150_34 s_1409cbc80_33

struct s_1440f8150_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4720];
    uint8_t f0x1280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8150_0) == 4737, "");
#define s_1440f8150_32 class_1462e6510

struct class_1466e4b68;
struct s_1440f8150_0;

void sub_1440f8150(struct s_1440f8150_0 *a1, struct class_1466e4b68 *a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
