#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b23e30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[128];
            uint16_t f0xa8_16;
            uint8_t _pad_0xaa[22];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[924];
            uint16_t f0x460_16;
            uint8_t _pad_0x462[2];
            uint32_t f0x464_32;
            uint8_t _pad_0x468[24];
            uint64_t f0x480_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b23e30_0) == 1160, "");

struct s_141b23e30_0;

struct s_141b23e30_0 *sub_141b23e30(struct s_141b23e30_0 *a1);

#ifdef __cplusplus
}
#endif
