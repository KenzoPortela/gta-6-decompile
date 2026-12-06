#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7e590_34 s_1400ca9a0_35
#define s_142e7e590_35 s_14058f8b0_34

struct s_142e7e590_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7e590_0) == 16, "");
struct s_142e7e590_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[1304];
    uint32_t f0x580_32;
    uint8_t _pad_0x584[4];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7e590_32) == 1424, "");
struct s_142e7e590_33 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[542];
            uint64_t f0x220_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7e590_33) == 552, "");

struct s_142e7e590_0;

uint64_t sub_142e7e590(struct s_142e7e590_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
