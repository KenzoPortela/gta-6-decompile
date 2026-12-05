#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d65750_1 s_141d65750_0
#define s_141d65750_2 s_141d65750_0
#define s_141d65750_32 s_141d65750_0
#define s_141d65750_34 s_1400ca9a0_35
#define s_141d65750_35 s_1400ca9a0_35
#define s_141d65750_36 s_1400ca9a0_35
#define s_141d65750_37 s_1400ca9a0_35

struct s_141d65750_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65750_0) == 88, "");
struct s_141d65750_3 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65750_3) == 88, "");
struct s_141d65750_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[52];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t f0x78_8;
            uint8_t f0x79_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[68];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65750_33) == 122, "");

struct s_141d65750_0;
struct s_141d65750_0;
struct s_141d65750_0;
struct s_141d65750_3;

extern uint64_t g_1475d5968;
extern uint8_t g_1475d5998[];
extern uint32_t g_1475d599c;
extern uint64_t g_1475d59a0;

uint64_t sub_141d65750(struct s_141d65750_0 *a1, struct s_141d65750_1 *a2, struct s_141d65750_2 *a3, struct s_141d65750_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
