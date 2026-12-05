#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145862540_32 s_1400016d0_33
#define s_1458625c0_32 s_140355ca0_48
#define s_1458625c0_33 s_14042b530_32

struct s_145862540_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[57];
    uint8_t f0x89_8;
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[5];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862540_0) == 148, "");
struct s_145862620_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[25];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862620_0) == 41, "");
struct s_145862620_1 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145862620_1) == 65, "");
#define s_1458625c0_0 class_1466e5830

struct s_145862540_0;
#define s_1458625c0_0 class_1466e5830
struct class_1466e5830;
struct s_145862620_0;
struct s_145862620_1;

void sub_1458624f0(uint32_t a1, void *a2);
void sub_145862540(struct s_145862540_0 *a1, struct s_145862620_1 *a2);
int8_t sub_1458625c0(struct s_1458625c0_0 *a1);
struct s_145862620_0 *sub_145862620(struct s_145862620_0 *a1, struct s_145862620_1 *a2);

#ifdef __cplusplus
}
#endif
