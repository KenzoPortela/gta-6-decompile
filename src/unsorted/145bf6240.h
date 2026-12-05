#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bf6240_0 {
    uint8_t _pad_0x0[400];
    uint16_t f0x190_16;
    uint8_t f0x192_8;
    uint8_t _pad_0x193[21];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[23];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint64_t f0x1c8_64;
    uint16_t f0x1d0_16;
    uint8_t f0x1d2_8;
    uint8_t _pad_0x1d3[5];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf6240_0) == 484, "");
struct s_145bf6240_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[13];
            uint16_t f0x18_16;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[5];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf6240_1) == 36, "");

struct class_146673230;
struct s_145bf6240_1;

extern uint64_t g_149e44cd8;

uint64_t sub_145bf6240(struct class_146673230 *a1, struct s_145bf6240_1 *a2);

#ifdef __cplusplus
}
#endif
