#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428ec730_35 s_140004430_0
#define s_1428ec730_42 s_140006660_38
#define s_1428ec730_32 s_140001550_32
#define s_1428ec730_33 s_140003a10_33
#define s_1428ec730_34 s_1400313f0_36
#define s_1428ec730_36 s_140003a10_33
#define s_1428ec730_37 s_140003a10_33
#define s_1428ec730_39 s_14002eb40_36
#define s_1428ec730_40 s_140003a10_33
#define s_1428ec730_41 s_1402aa5c0_1
#define s_1428ec730_43 s_140003a10_33

struct s_1428ec730_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[275];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[1];
    uint8_t f0x121_8;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint8_t _pad_0x126[2];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ec730_0) == 320, "");
struct s_1428ec730_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[31];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ec730_2) == 56, "");
struct s_1428ec730_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ec730_38) == 16, "");

struct s_1428ec730_0;
struct s_1428ec730_2;

void sub_1428ec730(struct s_1428ec730_0 *a1, uint64_t a2, struct s_1428ec730_2 *a3);

#ifdef __cplusplus
}
#endif
