#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546b330_0 s_140ad6960_0
#define s_14546b330_35 s_140231120_88

struct s_14546b330_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[346];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[123];
    uint8_t f0x21b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546b330_32) == 540, "");
struct s_14546b330_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546b330_33) == 40, "");
struct s_14546b330_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546b330_34) == 40, "");

struct s_140ad6960_0;

void sub_14546b330(struct s_14546b330_0 *a1);

#ifdef __cplusplus
}
#endif
