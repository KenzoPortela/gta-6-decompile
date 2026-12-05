#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433e6c40_0 s_1400f9670_0
#define s_1433e6c40_34 s_140257580_34

struct s_1433e6c40_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e6c40_32) == 208, "");
struct s_1433e6c40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433e6c40_33) == 40, "");

struct s_1400f9670_0;

void sub_1433e6c40(struct s_1433e6c40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
