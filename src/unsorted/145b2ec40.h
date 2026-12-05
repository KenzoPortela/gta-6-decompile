#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2f4a0_0 s_140f1b110_0
#define s_145b2f4e0_0 s_140f1b110_0
#define s_145b2f420_0 s_14576e5c0_0
#define s_145b2f4e0_32 s_1403e7c20_36

struct s_145b2f5b0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[6];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[44];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1128];
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2f5b0_0) == 1252, "");
struct s_145b2f620_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[115];
    uint16_t f0x7b_16;
    uint8_t _pad_0x7d[23];
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2f620_0) == 160, "");
#define s_145b2f350_0 class_1465a7530
#define s_145b2f390_0 class_1465a7530

struct class_1465a7530;
struct s_14576e5c0_0;
struct s_140f1b110_0;
struct s_140f1b110_0;
struct s_145b2f5b0_0;
struct s_145b2f620_0;

extern const uint8_t g_1465a7530[];

struct s_145b2f420_0 *sub_145b2f420(struct s_145b2f420_0 *a1);
struct s_145b2f4a0_0 *sub_145b2f4a0(struct s_145b2f4a0_0 *a1);
void sub_145b2f4e0(struct s_145b2f4e0_0 *a1, uint32_t a2);
void *sub_145b2f540(int32_t a1);
struct s_145b2f5b0_0 *sub_145b2f5b0(struct s_145b2f5b0_0 *a1);
struct s_145b2f620_0 *sub_145b2f620(struct s_145b2f620_0 *a1);

#ifdef __cplusplus
}
#endif
