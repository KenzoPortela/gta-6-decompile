#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d0420_0 s_14006bfa0_0
#define s_1451d0420_1 s_14011d5f0_0
#define s_1451d0420_32 s_14021f5d0_32
#define s_1451d0420_34 s_140001830_35
#define s_1451d0420_35 s_1400262f0_0
#define s_1451d0420_36 s_14021f5d0_33

struct s_1451d0420_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d0420_33) == 48, "");

struct s_14006bfa0_0;
struct s_14011d5f0_0;

void sub_1451d0420(struct s_1451d0420_0 *a1, struct s_1451d0420_1 *a2);

#ifdef __cplusplus
}
#endif
