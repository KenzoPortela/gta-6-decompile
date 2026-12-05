#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420cdfe0_32 s_140253370_32

struct s_1420cdfe0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[10];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[1896];
    union { uint64_t f0x848_64; double f0x848_f64; };
    uint8_t _pad_0x850[4];
    uint32_t f0x854_32;
    uint8_t _pad_0x858[8];
    uint8_t f0x860_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cdfe0_0) == 2145, "");

struct s_1420cdfe0_0;

int32_t sub_1420cdfe0(struct s_1420cdfe0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
