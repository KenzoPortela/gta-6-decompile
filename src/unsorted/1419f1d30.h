#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f1d30_0 s_140007210_32
#define s_1419f1d30_32 s_140001440_34
#define s_1419f1d30_34 s_1400778c0_32
#define s_1419f1d30_36 s_140052c00_37
#define s_1419f1d30_37 s_140007210_32
#define s_1419f1d30_38 s_140007210_32

struct s_1419f1d30_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1828];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1d30_33) == 1888, "");
struct s_1419f1d30_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1d30_35) == 36, "");

struct s_140007210_32;

void sub_1419f1d30(struct s_1419f1d30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
