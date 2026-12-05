#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e2d6e0_32 s_1410d76a0_0
#define s_143e2d6e0_33 s_140771180_32

struct s_143e2cf30_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2cf30_32) == 232, "");
struct s_143e2cf30_33 {
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[10];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2cf30_33) == 232, "");
struct s_143e2d640_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[171];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2d640_0) == 212, "");
struct s_143e2d6e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2d6e0_0) == 12, "");
struct s_143e2d6e0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2d6e0_1) == 10, "");

struct class_146559780;
struct s_143e2d640_0;
struct s_143e2d6e0_0;
struct s_143e2d6e0_1;

extern const uint8_t g_146559780[];

struct s_143e2d640_0 *sub_143e2d640(struct s_143e2d640_0 *a1);
void sub_143e2d6e0(struct s_143e2d6e0_0 *a1, struct s_143e2d6e0_1 *a2);

#ifdef __cplusplus
}
#endif
