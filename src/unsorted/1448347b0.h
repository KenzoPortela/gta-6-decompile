#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448347b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint64_t f0x118_64;
            uint32_t f0x120_32;
            uint16_t f0x124_16;
            uint8_t _pad_0x126[114];
            uint64_t f0x198_64;
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[4];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[48];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint64_t f0x1f0_64;
            uint32_t f0x1f8_32;
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[7000];
            uint64_t f0x1d58_64;
            uint8_t _pad_0x1d60[8];
            uint64_t f0x1d68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[291];
            uint8_t f0x123_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448347b0_0) == 7536, "");

struct s_1448347b0_0;

void sub_1448347b0(struct s_1448347b0_0 *a1, uint32_t a2, uint64_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
