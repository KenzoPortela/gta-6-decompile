#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195a120_1 s_141959d80_1
#define s_14195a120_32 s_1417e13b0_32
#define s_14195a120_34 s_1400668b0_32
#define s_14195a120_35 s_140001140_32
#define s_14195a120_37 s_140049ac0_43

struct s_141959d80_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959d80_1) == 40, "");
struct s_141959d80_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959d80_32) == 188, "");
struct s_14195a120_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a120_33) == 72, "");
struct s_14195a120_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[440];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195a120_36) == 476, "");
#define s_141959d80_0 class_14650a3d0

#define s_141959d80_0 class_14650a3d0
struct class_14650a3d0;
struct s_141959d80_1;
struct s_141959d80_1;

extern uint32_t g_148fe3c20;
extern uint32_t g_148fe3c24;
extern v128_t g_148fe3c50;

void sub_141959d80(struct s_141959d80_0 *a1, struct s_141959d80_1 *a2);
int32_t sub_14195a120(void *a1, struct s_14195a120_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
