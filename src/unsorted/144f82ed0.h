#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f82ed0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82ed0_0) == 28, "");
struct s_144f82fd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[116];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82fd0_32) == 133, "");
#define s_144f82ed0_32 class_1461ced80

struct class_1461ced80;
struct s_144f82ed0_0;

uint64_t sub_144f82ed0(struct s_144f82ed0_0 *a1);
int32_t class_146505270__vf19(uint64_t a1, uint32_t a2);
int8_t class_1461ced80__vf19(struct class_1461ced80 *self, uint32_t a2);

#ifdef __cplusplus
}
#endif
