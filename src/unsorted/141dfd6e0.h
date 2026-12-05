#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dfd6e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[2056];
            uint64_t f0x830_64;
            uint64_t f0x838_64;
            uint32_t f0x840_32;
            uint8_t _pad_0x844[8];
            uint32_t f0x84c_32;
            uint64_t f0x850_64;
            uint64_t f0x858_64;
            uint32_t f0x860_32;
            uint8_t _pad_0x864[8];
            uint32_t f0x86c_32;
            uint64_t f0x870_64;
            uint32_t f0x878_32;
            uint32_t f0x87c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfd6e0_0) == 2176, "");

struct s_141dfd6e0_0;

struct s_141dfd6e0_0 *sub_141dfd6e0(struct s_141dfd6e0_0 *a1);

#ifdef __cplusplus
}
#endif
