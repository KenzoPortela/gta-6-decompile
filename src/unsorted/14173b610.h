#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173b610_0 s_1400016d0_33
#define s_14173b610_32 s_1400cbc00_35

struct s_14173b610_33 {
    uint8_t _pad_0x0[133];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[138];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b610_33) == 276, "");

struct s_1400016d0_33;

void sub_14173b610(struct s_14173b610_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
