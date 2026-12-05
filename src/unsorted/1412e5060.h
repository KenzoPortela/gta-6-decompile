#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e5060_0 s_14002cd70_0
#define s_1412e5060_34 s_14002eb40_47
#define s_1412e5060_32 s_140001550_32
#define s_1412e5060_33 s_140234900_34
#define s_1412e5060_35 s_140003a10_33
#define s_1412e5060_36 s_140038110_0
#define s_1412e5060_37 s_140003a10_33
#define s_1412e5370_32 s_140270e30_46

struct s_1412e5280_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[8];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e5280_32) == 488, "");
struct s_1412e5370_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint8_t _pad_0x268[8];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[4];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e5370_33) == 648, "");
struct s_1412e5370_34 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[154];
            uint8_t f0x9c_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e5370_34) == 157, "");
#define s_1412e5060_1 class_14667ad00
#define s_1412e5860_0 class_14667ad00
#define s_1412e5860_1 class_14667ad00

struct class_146622660;
struct class_14667ad00;
struct s_14002cd70_0;

uint64_t sub_1412e5060(struct s_1412e5060_0 *a1, struct class_146622660 *a2);
uint64_t sub_1412e5280(void *a1);

#ifdef __cplusplus
}
#endif
