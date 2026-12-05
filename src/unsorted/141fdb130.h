#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdb130_32 s_14022a9b0_35

struct s_141fdb130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[2768];
            uint32_t f0xb08_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
            uint8_t _pad1_0x12[2807];
            uint8_t f0xb09_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdb130_0) == 2828, "");

struct s_141fdb130_0;

int8_t sub_141fdb130(struct s_141fdb130_0 *a1);

#ifdef __cplusplus
}
#endif
