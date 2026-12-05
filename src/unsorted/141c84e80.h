#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c84ea0_0 s_1400016d0_33
#define s_141c84ea0_1 s_1400016d0_33
#define s_141c84ea0_33 s_140080650_33
#define s_141c84ea0_34 s_14000b5b0_33
#define s_141c84ea0_35 s_140007210_32
#define s_141c84ea0_38 s_14000a6e0_32
#define s_141c84ea0_39 s_140003c30_33

struct s_141c84ea0_3 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[23];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c84ea0_3) == 128, "");
struct s_141c84ea0_32 {
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[119];
    uint8_t f0xc3_8;
    uint8_t _pad_0xc4[16];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c84ea0_32) == 216, "");
struct s_141c84ea0_36 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[515];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[1104];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1184];
    uint32_t f0xb30_32;
    uint8_t _pad_0xb34[69];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c84ea0_36) == 2938, "");
#define s_141c84ea0_37 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141c84ea0_3;

int8_t sub_141c84e80(struct s_141c84ea0_0 *a1, struct s_141c84ea0_1 *a2, uint8_t a3, struct s_141c84ea0_3 *a4);
int8_t sub_141c84ea0(struct s_141c84ea0_0 *a1, struct s_141c84ea0_1 *a2, uint8_t a3, struct s_141c84ea0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
