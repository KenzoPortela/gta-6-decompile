#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd8680_0 s_1400643a0_34
#define s_141fd8680_16 s_140ab78e0_36
#define s_141fd8680_33 s_141fd8680_16

struct s_141fd8680_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2196];
            uint64_t f0x8a8_64;
            uint8_t _pad_0x8b0[600];
            uint32_t f0xb08_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2825];
            uint8_t f0xb09_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd8680_32) == 2828, "");

struct s_1400643a0_34;

void sub_141fd8680(struct s_141fd8680_0 *a1);

#ifdef __cplusplus
}
#endif
