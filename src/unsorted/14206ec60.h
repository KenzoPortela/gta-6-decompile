#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206ec60_0 s_1401e87d0_0

struct s_14206ec60_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206ec60_1) == 96, "");
struct s_14206ec60_2 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206ec60_2) == 137, "");
struct s_14206ec60_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[216];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[488];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206ec60_32) == 849, "");

struct class_146523ca0;
struct s_14206ec60_1;
struct s_14206ec60_2;

void sub_14206ec60(struct class_146523ca0 *a1, struct s_14206ec60_1 *a2, struct s_14206ec60_2 *a3);

#ifdef __cplusplus
}
#endif
