#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130c490_32 s_1400016d0_33
#define s_14130c590_0 s_1400016d0_33
#define s_14130c720_1 s_1400016d0_33
#define s_14130c590_33 s_1402f5120_33
#define s_14130c720_32 s_140001440_32
#define s_14130c720_33 s_140082570_33
#define s_1406ca1d0_0 s_1400016d0_33

struct s_14130c5e0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c5e0_32) == 1800, "");
struct s_14130c5e0_33 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[12];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
    union { uint32_t f0x1608_32; float f0x1608_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c5e0_33) == 5644, "");
struct s_14130c720_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[172];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c720_34) == 388, "");
struct s_14130c720_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[452];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[124];
    uint8_t f0x318_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c720_35) == 793, "");
#define s_14130c590_32 class_1463e5de0
#define s_14130c5e0_0 class_1466c03b0
#define s_14130c720_0 class_1466c03b0

struct class_1466c03b0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_1492e1620[];

int8_t sub_14130c590(struct s_14130c590_0 *a1);
int32_t sub_14130c5e0(struct class_1466c03b0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_14130c720(struct class_1466c03b0 *a1, struct s_14130c720_1 *a2);
uint64_t sub_14130c890(uint64_t a1);
int8_t sub_14130c8b0(struct s_1406ca1d0_0 *a1);

#ifdef __cplusplus
}
#endif
