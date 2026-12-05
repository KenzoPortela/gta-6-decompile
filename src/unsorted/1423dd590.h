#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423dd6d0_0 s_1423dd590_0
#define s_1423dd6d0_32 s_1401efcf0_33
#define s_1423dd6d0_33 s_14003d350_38
#define s_1423dd860_0 s_1400778c0_32
#define s_1428d0140_0 s_1428d0090_0

struct s_1423dd590_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423dd590_0) == 224, "");
struct s_1423dd800_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423dd800_0) == 44, "");
struct s_1423dd8b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423dd8b0_0) == 112, "");
struct s_1423ddc20_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ddc20_0) == 112, "");
struct s_1423dde00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[76];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423dde00_0) == 145, "");
#define s_1423dd8b0_32 class_146628a10
#define s_1423dd8b0_33 class_146628a10
#define s_1423dd8b0_34 class_146628a10
#define s_1423dd8b0_35 class_146628a10
#define s_1423dd8b0_36 class_146628a10
#define s_1423dd8b0_37 class_146628a10
#define s_1423de770_32 class_146628a10

struct s_1423dd590_0;
struct s_1423dd590_0;
struct s_1423dd800_0;
struct s_1400778c0_32;
struct s_1423dd8b0_0;
struct s_1423ddc20_0;
struct s_1423dde00_0;
struct s_1428d0090_0;
struct s_14509ccf0_0;

extern uint64_t g_1476d5bb0;

void sub_1423dd590(struct s_1423dd590_0 *a1);
void sub_1423dd6d0(struct s_1423dd6d0_0 *a1);
void sub_1423dd7c0(void);
void sub_1423dd800(struct s_1423dd800_0 *a1);
int32_t sub_1423dd860(struct s_1423dd860_0 *a1, void *a2, uint32_t a3);
int32_t sub_1423dd870(struct s_14509ccf0_0 *a1, void *a2, uint32_t a3);
uint128_t sub_1423dd8b0(struct s_1423dd8b0_0 *a1);
void sub_1423ddc20(struct s_1423ddc20_0 *a1, void *a2, uint32_t a3);
struct s_1423dde00_0 *sub_1423dde00(struct s_1423dde00_0 *a1, uint64_t a2, struct s_1428d0140_0 *a3);
uint128_t sub_1423de490(void *a1);
int32_t sub_1423de4d0(void *a1, uint32_t a2);
void sub_1423de4e0(void);
void sub_1423de600(void);
void sub_1423de610(void);
void sub_1423de770(void);

#ifdef __cplusplus
}
#endif
