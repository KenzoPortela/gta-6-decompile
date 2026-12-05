#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db4320_2 s_1400548c0_2
#define s_141db4320_3 s_1400548c0_2

struct s_141db4320_0 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db4320_0) == 80, "");

struct s_141db4320_0;
struct s_1400548c0_2;
struct s_1400548c0_2;

void sub_141db4320(struct s_141db4320_0 *a1, uint8_t a2, struct s_141db4320_2 *a3, struct s_141db4320_3 *a4);

#ifdef __cplusplus
}
#endif
