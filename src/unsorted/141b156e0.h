#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b156e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[72];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[40960];
            uint32_t f0xa090_32;
            uint8_t _pad_0xa094[10252];
            uint32_t f0xc8a0_32;
            uint8_t _pad_0xc8a4[10240];
            uint32_t f0xf0a4_32;
            uint8_t _pad_0xf0a8[2560];
            uint32_t f0xfaa8_32;
            uint8_t _pad_0xfaac[10240];
            uint32_t f0x122ac_32;
            uint8_t _pad_0x122b0[20480];
            uint32_t f0x172b0_32;
            uint8_t _pad_0x172b4[2560];
            uint32_t f0x17cb4_32;
            uint8_t f0x17cb8_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b156e0_0) == 97465, "");

struct s_141b156e0_0;

void sub_141b156e0(struct s_141b156e0_0 *a1);
uint128_t sub_141b15780(void *a1);

#ifdef __cplusplus
}
#endif
