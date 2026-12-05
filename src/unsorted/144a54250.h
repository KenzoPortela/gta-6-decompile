#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a54250_33 s_1400065c0_32

struct s_144a54250_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[100];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[32];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[112];
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[557];
            uint8_t f0x409_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[475];
            uint32_t f0x1db_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a54250_0) == 1034, "");
#define s_144a54250_32 class_1463cbb20

struct s_144a54250_0;

int32_t sub_144a54250(struct s_144a54250_0 *a1);

#ifdef __cplusplus
}
#endif
