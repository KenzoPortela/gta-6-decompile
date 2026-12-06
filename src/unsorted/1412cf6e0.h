#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cf820_32 s_1400c71e0_0
#define s_1412cf820_33 s_1400c71e0_0
#define s_1412cf6e0_32 s_140072420_39
#define s_1412cf6e0_33 s_14041bc50_35
#define s_1412cf6e0_34 s_140072420_39

struct s_1412cfa50_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[12];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cfa50_32) == 60, "");
struct s_1412cfdd0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cfdd0_0) == 44, "");
struct s_1412cfdd0_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cfdd0_1) == 32, "");
#define s_1412cfa50_0 class_14639aa60

struct class_14639aa60;
#define s_1412cfa50_0 class_14639aa60
struct class_14639aa60;
struct s_1412cfdd0_0;
struct s_1412cfdd0_1;

void sub_1412cfa50(struct s_1412cfa50_0 *a1, uint64_t a2);
struct s_1412cfdd0_0 *sub_1412cfda0(struct s_1412cfdd0_1 *a1);
struct s_1412cfdd0_0 *sub_1412cfdd0(struct s_1412cfdd0_0 *a1, struct s_1412cfdd0_1 *a2);

#ifdef __cplusplus
}
#endif
