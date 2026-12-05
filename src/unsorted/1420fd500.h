#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fd500_0 s_1400016d0_33
#define s_1420fd500_33 s_1400019e0_34

struct s_1420fd500_32 {
    uint8_t _pad_0x0[82];
    uint8_t f0x52_8;
    uint8_t _pad_0x53[37];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fd500_32) == 128, "");

struct s_1400016d0_33;

void sub_1420fd500(struct s_1420fd500_0 *a1, int32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
