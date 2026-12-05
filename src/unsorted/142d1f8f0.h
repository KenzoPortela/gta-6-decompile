#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1f930_0 s_142d1e9a0_0
#define s_142d1f8f0_1 s_141a7c3a0_1

struct s_142d1f930_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[30];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1f930_1) == 129, "");

struct class_1463711e0;
struct class_1466e5550;
struct s_142d1e9a0_0;
struct s_142d1f930_1;

int8_t sub_142d1f930(struct s_142d1f930_0 *a1, struct s_142d1f930_1 *a2);

#ifdef __cplusplus
}
#endif
