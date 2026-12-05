#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a03d20_32 s_140001440_34
#define s_144e258f0_0 s_1400016d0_33
#define s_1453abca0_0 s_140735990_0

struct s_141a03d20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[68];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[76];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a03d20_0) == 97, "");

struct s_141a03d20_0;
struct s_1400016d0_33;
struct s_140735990_0;

uint64_t sub_141a03d20(struct s_141a03d20_0 *a1, struct s_1453abca0_0 *a2, void *a3, void *a4);
int32_t sub_141a03e20(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_144e258f0_0 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
