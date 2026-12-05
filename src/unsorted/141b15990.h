#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b15990_32 s_1400095e0_32

struct s_141b15990_0 {
    uint8_t _pad_0x0[2368];
    uint64_t f0x940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15990_0) == 2376, "");
struct s_141b15990_33 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b15990_33) == 192, "");

struct s_141b15990_0;

extern uint64_t g_1474fa718;

void sub_141b15990(struct s_141b15990_0 *a1);

#ifdef __cplusplus
}
#endif
