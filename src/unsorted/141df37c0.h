#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df37c0_2 s_140064f50_2

struct s_141df37c0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df37c0_0) == 73, "");
struct s_141df37c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df37c0_32) == 56, "");
struct s_141df37c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df37c0_33) == 56, "");
struct s_141df37c0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df37c0_34) == 24, "");
struct s_141df37c0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df37c0_35) == 56, "");

struct s_141df37c0_0;
struct s_140064f50_2;

extern uint8_t g_146c69a90[];

int8_t sub_141df37c0(struct s_141df37c0_0 *a1, uint32_t a2, struct s_141df37c0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
