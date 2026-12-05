#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143312c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint16_t f0x30_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312c40_0) == 50, "");
struct s_143312c40_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143312c40_1) == 24, "");

struct s_143312c40_0;
struct s_143312c40_1;

void sub_143312c40(struct s_143312c40_0 *a1, struct s_143312c40_1 *a2);

#ifdef __cplusplus
}
#endif
