#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f13100_33 s_140008d40_0
#define s_144f12bf0_0 s_14007ab50_0
#define s_144f133f0_32 s_14010ff10_33
#define s_144f135d0_0 s_14010ff10_33
#define s_144f13600_32 s_14010ff10_33
#define s_144f13260_0 s_1401107c0_0
#define s_144f13310_0 s_1401107c0_0
#define s_144f133f0_0 s_1401107c0_0
#define s_144f13600_0 s_1401107c0_0
#define s_144f13090_0 s_1402017b0_2
#define s_144f13100_0 s_1402017b0_2
#define s_144f13050_32 s_140006ef0_33
#define s_144f131d0_32 s_140001830_35
#define s_1402017b0_2 s_14006eb50_1

struct s_144f12bf0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[6];
    uint16_t f0x1a_16;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f12bf0_32) == 30, "");
struct s_144f13010_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f13010_32) == 16, "");
struct s_144f13010_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f13010_33) == 108, "");
struct s_144f13210_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f13210_0) == 104, "");
#define s_144f13100_32 class_1465f4550

struct class_1465f4550;
struct class_1465f4c40;
struct class_1465f4e20;
struct s_14006eb50_1;
struct s_14006eb50_1;
struct s_144f13210_0;
struct s_1401107c0_0;
struct s_1401107c0_0;
struct s_1401107c0_0;
struct s_14010ff10_33;
struct s_1401107c0_0;

void sub_144f12bf0(struct class_1465f4e20 *a1);
uint64_t sub_144f12fc0(struct s_144f13100_0 *a1, void *a2);
int32_t sub_144f13010(int16_t a1, int16_t a2);
int32_t class_1465f4e20__vf16(struct class_1465f4e20 *self);
uint64_t sub_144f13090(struct s_144f13090_0 *a1, void *a2);
void *sub_144f13100(struct s_144f13100_0 *a1, uint8_t a2, void *a3);
void *sub_144f131b0(int16_t a1);
uint64_t class_1465f4550__vf3(struct class_1465f4550 *self, uint32_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_144f13210(struct s_144f13210_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_144f13260(struct s_144f13260_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_144f13310(struct s_144f13310_0 *a1, int32_t a2, uint8_t a3);
void *sub_144f133f0(struct s_144f133f0_0 *a1, uint32_t a2);
int16_t sub_144f13590(void *a1, int32_t a2);
int32_t sub_144f135a0(uint32_t a1, uint32_t a2);
int32_t sub_144f135d0(struct s_144f135d0_0 *a1);
int8_t sub_144f13600(struct s_144f13600_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
