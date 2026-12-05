#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f1c80_0 s_141994c50_0
#define s_1457f18a0_1 s_1411ae720_1
#define s_1457f1940_1 s_1411ae720_1
#define s_1457f1aa0_1 s_14230b9f0_0
#define s_1457f1c30_0 s_140123730_33
#define s_1457f1f50_0 s_1457f1c30_0
#define s_1457f1c30_1 s_140040120_33
#define s_1457f1f50_1 s_1457f1c30_1
#define s_141994c50_0 s_140123730_33

struct s_1457f1810_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f1810_1) == 42, "");
struct s_1457f19e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f19e0_1) == 68, "");
struct s_1457f1b60_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f1b60_1) == 72, "");

struct s_1457f1810_1;
struct s_1411ae720_1;
struct s_1411ae720_1;
struct s_1457f19e0_1;
struct s_14230b9f0_0;
struct s_1457f1b60_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_140123730_33;
struct s_140123730_33;
struct s_140040120_33;

uint64_t sub_1457f1810(void *a1, struct s_1457f1810_1 *a2);
void sub_1457f18a0(void *a1, struct s_1457f18a0_1 *a2);
void sub_1457f1940(void *a1, struct s_1457f1940_1 *a2);
void sub_1457f19e0(void *a1, struct s_1457f19e0_1 *a2);
void sub_1457f1aa0(void *a1, struct s_1457f1aa0_1 *a2);
void sub_1457f1b60(void *a1, struct s_1457f1b60_1 *a2);
struct s_1457f1c30_0 *sub_1457f1c30(struct s_1457f1c30_0 *a1, struct s_1457f1c30_1 *a2);
void sub_1457f1c80(struct s_1457f1c80_0 *a1, uint32_t a2, uint32_t a3);
void sub_1457f1ef0(void *a1, void *a2);
void sub_1457f1f50(struct s_1457f1f50_0 *a1, struct s_1457f1f50_1 *a2);

#ifdef __cplusplus
}
#endif
