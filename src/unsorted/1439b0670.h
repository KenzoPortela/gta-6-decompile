#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439b0670_16 s_14013b010_35
#define s_1439b0670_32 s_14013b010_35

struct s_1439b0670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[24];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[2];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0670_0) == 46, "");

struct s_1439b0670_0;

void sub_1439b0670(struct s_1439b0670_0 *a1);

#ifdef __cplusplus
}
#endif
