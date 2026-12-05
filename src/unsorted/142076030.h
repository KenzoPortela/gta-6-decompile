#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142076030_32 s_14014ede0_38
#define s_142076030_33 s_1404db220_41

struct s_142076030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076030_0) == 88, "");

struct s_142076030_0;

void sub_142076030(struct s_142076030_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
