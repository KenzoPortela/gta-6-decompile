#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142994740_32 s_140064f50_32
#define s_142994840_1 s_140064f50_32
#define s_1429947f0_1 s_140003340_34

struct s_142994740_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[304];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142994740_1) == 336, "");
struct s_142994840_0 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142994840_0) == 220, "");

struct class_146309160;
struct s_142994740_1;
struct s_140003340_34;
struct s_142994840_0;
struct s_140064f50_32;

void sub_142994840(struct s_142994840_0 *a1, struct s_142994840_1 *a2);

#ifdef __cplusplus
}
#endif
