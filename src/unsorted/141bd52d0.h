#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd52d0_33 s_140117510_16

struct s_141bd52d0_16 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd52d0_16) == 24, "");
struct s_141bd52d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint64_t f0x12_64;
            uint8_t _pad_0x1a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd52d0_32) == 32, "");
struct s_141bd52d0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint64_t f0x32_64;
            uint8_t _pad_0x3a[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd52d0_34) == 64, "");

struct s_140117550_0;
struct s_141bd52d0_16;

struct s_141bd52d0_16 *sub_141bd52d0(void *a1, struct s_140117550_0 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint16_t a8);

#ifdef __cplusplus
}
#endif
