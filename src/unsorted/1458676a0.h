#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458676d0_0 s_1402bc1e0_32
#define s_1458676d0_33 s_1402bd670_32
#define s_1458676d0_32 s_140596330_39
#define s_1458676a0_1 s_140adf960_34
#define s_1458676d0_1 s_1400b5480_35
#define s_1458676d0_2 s_140065f80_16
#define s_1458676d0_3 s_140065f80_16
#define s_1458677e0_0 s_145867780_0
#define s_1458677e0_33 s_1458677e0_32

struct s_1458676a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458676a0_2) == 24, "");
struct s_1458676a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458676a0_32) == 144, "");
struct s_1458676a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458676a0_33) == 56, "");
struct s_145867780_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[26];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867780_0) == 259, "");
struct s_1458677e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458677e0_32) == 110, "");

struct s_140adf960_34;
struct s_1458676a0_2;
struct s_1402bc1e0_32;
struct s_1400b5480_35;
struct s_140065f80_16;
struct s_140065f80_16;
struct s_145867780_0;
struct s_145867780_0;

void sub_1458676a0(uint64_t a1, struct s_1458676a0_1 *a2, struct s_1458676a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1458676d0(struct s_1458676d0_0 *a1, struct s_1458676d0_1 *a2, struct s_1458676d0_2 *a3, struct s_1458676d0_3 *a4);
uint64_t sub_145867780(struct s_145867780_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_1458677e0(struct s_1458677e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
