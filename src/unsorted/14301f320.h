#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14301f3c0_0 s_141aef8e0_0
#define s_14301fdb0_32 s_141c832d0_0
#define s_14301f7d0_32 s_140001550_32
#define s_14301f7d0_34 s_14301f7d0_33
#define s_14301f7d0_35 s_140003fc0_33
#define s_14301f7d0_36 s_140003a10_33
#define s_14301fb10_32 s_140003fc0_0
#define s_141aef8e0_0 s_140003fc0_0

struct s_14301f320_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301f320_2) == 28, "");
struct s_14301f7d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301f7d0_0) == 16, "");
struct s_14301f7d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301f7d0_1) == 16, "");
struct s_14301f7d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[28];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301f7d0_33) == 306, "");
struct s_14301fb10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301fb10_0) == 12, "");

struct s_14301f320_2;
struct s_140003fc0_0;
struct s_14301f7d0_0;
struct s_14301f7d0_1;
struct s_14301fb10_0;

int8_t sub_14301f320(uint32_t a1, void *a2, struct s_14301f320_2 *a3);
void *sub_14301f3c0(struct s_14301f3c0_0 *a1, uint64_t a2);
int32_t sub_14301f7d0(struct s_14301f7d0_0 *a1, struct s_14301f7d0_1 *a2);
void sub_14301fac0(void *a1, uint32_t a2);
void sub_14301fb10(struct s_14301fb10_0 *a1);
void sub_14301fdb0(struct s_14301f3c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
