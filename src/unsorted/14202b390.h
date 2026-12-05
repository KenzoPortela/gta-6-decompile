#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202b390_32 s_140001440_32

struct s_14202b390_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[136];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[72];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t f0xec_8;
            uint8_t _pad_0xed[19];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[15];
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[225];
            uint8_t f0xe1_8;
            uint8_t _pad1_0xe2[1];
            uint32_t f0xe3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202b390_0) == 296, "");

struct s_14202b390_0;

uint128_t sub_14202b390(struct s_14202b390_0 *a1);

#ifdef __cplusplus
}
#endif
