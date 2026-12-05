#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14152c210_0 s_14017e820_0
#define s_14152c7e0_0 s_14152c210_32
#define s_14152c210_35 s_14005bce0_47
#define s_14152c210_38 s_14152c210_34
#define s_14152c7e0_32 s_140003ab0_36

struct s_14152c210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[204];
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c210_32) == 229, "");
struct s_14152c210_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c210_34) == 200, "");
struct s_14152c210_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[20];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c210_36) == 224, "");
struct s_14152c210_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[4];
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c210_37) == 228, "");
struct s_14152c7e0_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c7e0_1) == 256, "");
#define s_14152c210_33 class_14667b510

struct s_14017e820_0;
struct s_14152c210_32;
struct s_14152c7e0_1;

int32_t sub_14152c1e0(struct s_14152c210_0 *a1, uint128_t a2);
int8_t sub_14152c210(struct s_14152c210_0 *a1, uint128_t a2);
__regs_t sub_14152c7e0(struct s_14152c7e0_0 *a1, struct s_14152c7e0_1 *a2);

#ifdef __cplusplus
}
#endif
