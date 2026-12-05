#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14570fb20_0 s_140d12f00_0
#define s_14570fba0_33 s_1400ca9a0_35

struct s_14570fba0_32 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14570fba0_32) == 7152, "");

struct s_140d12f00_0;

int32_t sub_14570fb20(struct s_14570fb20_0 *a1);
int8_t sub_14570fba0(uint64_t a1);

#ifdef __cplusplus
}
#endif
