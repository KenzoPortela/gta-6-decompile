#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141994340_1 s_1401afbd0_36
#define s_141994340_33 s_141994340_32
#define s_1419945e0_0 s_141994340_32

struct s_141994340_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[36];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[44];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint16_t f0x82_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141994340_32) == 132, "");
#define s_141994340_0 class_14619ce68

struct class_14619ce68;
struct s_1401afbd0_36;
struct s_141994340_32;

void *sub_1419945e0(struct s_1419945e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
