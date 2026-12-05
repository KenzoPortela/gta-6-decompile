#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143532c70_0 s_1400016d0_33
#define s_143532c70_35 s_1400016d0_33
#define s_143532c70_1 s_1401013c0_1
#define s_143532c70_34 s_140001bf0_32
#define s_143532c70_37 s_140001440_34
#define s_143532c70_38 s_140004850_16

struct s_143532c70_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143532c70_32) == 4304, "");
struct s_143532c70_33 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[94];
    uint8_t f0x106f_8;
    uint8_t _pad_0x1070[1152];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[47];
    uint32_t f0x1570_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143532c70_33) == 5492, "");
#define s_143532c70_36 class_1463e5de0

struct s_1400016d0_33;
struct s_1401013c0_1;

int8_t sub_143532c70(struct s_143532c70_0 *a1, struct s_143532c70_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
