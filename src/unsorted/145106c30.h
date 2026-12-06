#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145106c30_34 s_1401decb0_36
#define s_145106c30_0 s_145106410_0
#define s_145106c30_1 s_145106410_1
#define s_145106c30_32 s_140001140_32
#define s_145106c30_35 s_14025b9a0_37
#define s_145106c30_36 s_141caff30_65
#define s_145106c30_37 s_140068c00_35
#define s_145106c30_38 s_140068c00_35
#define s_145106c30_39 s_14005bce0_43
#define s_145106c30_40 s_1401a2ec0_34
#define s_145106c30_42 s_14005bce0_43
#define s_145106410_0 s_1400095e0_32

struct s_145106c30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145106c30_33) == 152, "");
struct s_145106c30_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145106c30_41) == 120, "");

struct s_1400095e0_32;
struct s_145106410_1;

uint64_t sub_145106c30(struct s_145106c30_0 *a1, struct s_145106c30_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
