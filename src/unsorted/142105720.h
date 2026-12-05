#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142105720_1 s_1400016d0_33
#define s_142105720_0 s_140014c20_0
#define s_142105720_33 s_140003340_34
#define s_142105720_35 s_140137a60_0
#define s_142105720_36 s_140088aa0_34
#define s_142105720_37 s_1403ead10_0

struct s_142105720_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[544];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[4];
            uint8_t f0x228_8;
            uint8_t _pad_0x229[11];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[1776];
            uint64_t f0x928_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[547];
            uint8_t f0x223_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142105720_32) == 2352, "");
struct s_142105720_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142105720_34) == 160, "");

struct s_140014c20_0;
struct s_1400016d0_33;

extern const uint8_t g_145fc6edc[];
extern const uint8_t g_145fc7020[];
extern const uint8_t g_146159d50[];
extern const uint8_t g_146650398[];
extern const uint8_t g_1466723e0[];

void sub_142105720(struct s_142105720_0 *a1, struct s_142105720_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
