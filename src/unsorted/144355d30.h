#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144355d30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad1_0x15[8];
            uint64_t f0x1d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355d30_0) == 37, "");

struct s_144355d30_0;

int32_t sub_144355d30(struct s_144355d30_0 *a1);

#ifdef __cplusplus
}
#endif
