#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a28a70_32 s_1400016d0_33
#define s_145a28bd0_32 s_1400016d0_33
#define s_145a28c10_32 s_1400016d0_33
#define s_145a28a70_34 s_1430c5030_0
#define s_145a28b80_33 s_14000e2a0_40
#define s_145a28bd0_33 s_145a28bd0_16
#define s_145a28cb0_1 s_1403d2e00_0
#define s_145a28cb0_32 s_1403e6e60_35

struct s_145a28a70_33 {
    uint8_t _pad_0x0[64136];
    uint8_t f0xfa88_8;
    uint8_t _pad_0xfa89[1855];
    uint8_t f0x101c8_8;
    uint8_t _pad_0x101c9[75];
    uint32_t f0x10214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28a70_33) == 66072, "");
struct s_145a28b80_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[63645];
    uint64_t f0xf8b0_64;
    uint8_t _pad_0xf8b8[24];
    uint64_t f0xf8d0_64;
    uint8_t _pad_0xf8d8[432];
    uint8_t f0xfa88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28b80_32) == 64137, "");
struct s_145a28bd0_16 {
    uint8_t _pad_0x0[64136];
    uint8_t f0xfa88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28bd0_16) == 64137, "");
struct s_145a28c10_33 {
    uint8_t _pad_0x0[63696];
    uint64_t f0xf8d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a28c10_33) == 63704, "");
#define s_145a28c10_16 class_14633aab0
#define s_145a28a70_0 class_1463ca700
#define s_145a28bd0_0 class_1463ca700
#define s_145a28c10_0 class_1463ca700
#define s_145a28cb0_0 class_1463ca700

struct class_1463ca700;
struct s_1403d2e00_0;

extern const uint8_t g_1463cb158[];

void sub_145a28a50(struct class_1463ca700 *a1);
void sub_145a28a60(struct class_1463ca700 *a1);
void sub_145a28a70(struct class_1463ca700 *a1);
void *sub_145a28b70(struct class_1463ca700 *a1);
int8_t sub_145a28b80(uint32_t a1);
void sub_145a28bd0(struct class_1463ca700 *a1);
void sub_145a28c10(struct class_1463ca700 *a1);
void sub_145a28cb0(struct class_1463ca700 *a1, struct s_145a28cb0_1 *a2);

#ifdef __cplusplus
}
#endif
