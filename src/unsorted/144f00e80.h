#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f00e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[24];
            uint16_t f0x90_16;
            uint8_t f0x92_8;
            uint32_t f0x93_32;
            uint8_t _pad_0x97[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[150];
            uint32_t f0x96_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f00e80_0) == 154, "");

struct s_144f00e80_0;

struct s_144f00e80_0 *sub_144f00e80(struct s_144f00e80_0 *a1);

#ifdef __cplusplus
}
#endif
