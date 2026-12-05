#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f1010_33 s_14002cd70_0
#define s_1420f1010_36 s_14002eb40_35
#define s_1420f1010_35 s_140038650_32
#define s_1420f1010_3 s_14098d540_3
#define s_1420f1010_34 s_1400095a0_32

struct s_1420f1010_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t f0xb0_8;
            uint8_t f0xb1_8;
            uint8_t f0xb2_8;
            uint8_t _pad_0xb3[5];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1010_0) == 200, "");
struct s_1420f1010_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[22];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1010_1) == 207, "");
struct s_1420f1010_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[92];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f1010_32) == 128, "");

struct s_1420f1010_0;
struct s_1420f1010_1;
struct s_14098d540_3;

struct s_1420f1010_0 *sub_1420f1010(struct s_1420f1010_0 *a1, struct s_1420f1010_1 *a2, uint8_t a3, struct s_1420f1010_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
