#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a057d0_36 s_14002ca80_1
#define s_143a057d0_34 s_14002cd70_0
#define s_143a057d0_35 s_14039dc10_72
#define s_143a057d0_37 s_140001440_34

struct s_143a057d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a057d0_0) == 48, "");
struct s_143a057d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[39];
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[4];
            uint16_t f0x2e_16;
            uint8_t _pad_0x30[2];
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a057d0_32) == 52, "");
struct s_143a057d0_33 {
    uint8_t _pad_0x0[742];
    uint8_t f0x2e6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a057d0_33) == 743, "");

struct s_143a057d0_0;

uint64_t sub_143a057d0(struct s_143a057d0_0 *a1);

#ifdef __cplusplus
}
#endif
