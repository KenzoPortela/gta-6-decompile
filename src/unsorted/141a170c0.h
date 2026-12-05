#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a170c0_33 s_140766a30_37
#define s_141a170c0_32 s_140001550_32
#define s_141a170c0_35 s_140003fc0_33
#define s_141a170c0_37 s_14082a380_0
#define s_141a170c0_38 s_140003a10_33
#define s_141a170c0_39 s_140003a10_33
#define s_141a170c0_40 s_140003a10_33
#define s_141a17d40_0 s_1400056a0_0
#define s_141a18020_1 s_140143bb0_42
#define s_141a18020_32 s_140001550_32
#define s_141a18020_33 s_140003a10_33
#define s_141a18020_34 s_140003fc0_33
#define s_141a18020_35 s_140003a10_33
#define s_141a18020_36 s_140003a10_33

struct s_141a170c0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[64];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[64];
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint64_t f0xd8_64;
            uint8_t _pad_0xe0[64];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint16_t f0x12c_16;
            uint8_t f0x12e_8;
            uint8_t _pad_0x12f[1];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint64_t f0x150_64;
            uint8_t f0x158_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[16];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[72];
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[72];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[112];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a170c0_34) == 345, "");
struct s_141a170c0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a170c0_36) == 44, "");

struct s_1400056a0_0;
struct s_140143bb0_42;

extern uint32_t g_14ab77bd0;

void sub_141a170c0(uint32_t a1);
void sub_141a17d40(struct s_141a17d40_0 *a1);
void sub_141a17e80(uint32_t a1);
void sub_141a18020(void *a1, struct s_141a18020_1 *a2);

#ifdef __cplusplus
}
#endif
