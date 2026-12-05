#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a270b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint8_t _pad_0x11c[12];
            uint64_t f0x128_64;
            uint16_t f0x130_16;
            uint16_t f0x132_16;
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint32_t f0x118_32;
            uint8_t _pad1_0x11c[20];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a270b0_0) == 320, "");

struct s_143a270b0_0;

void sub_143a270b0(struct s_143a270b0_0 *a1);

#ifdef __cplusplus
}
#endif
