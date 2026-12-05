#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c71b00_0 s_1400016d0_33
#define s_141c71830_32 s_1401774e0_33
#define s_1400d0320_1 s_1400016d0_33

struct s_141c71830_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[84];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c71830_0) == 261, "");
#define s_141c71b00_32 class_1463e5de0

struct s_1400016d0_33;
struct s_141c71830_0;
struct s_1400016d0_33;

void sub_141c71830(struct s_141c71830_0 *a1, struct s_1400d0320_1 *a2, void *a3);
int32_t sub_141c71b00(struct s_141c71b00_0 *a1);

#ifdef __cplusplus
}
#endif
