#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b41b50_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[64];
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[19];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
            uint8_t _pad1_0x58[35];
            uint8_t f0x7b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41b50_0) == 124, "");

struct s_141b41b50_0;

int32_t sub_141b41b50(struct s_141b41b50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
