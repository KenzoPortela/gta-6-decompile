#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6d710_0 s_142b6d5f0_32
#define s_142b6d710_33 s_1400189b0_35

struct s_142b6d5f0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[74];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6d5f0_32) == 104, "");
struct s_142b6d710_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6d710_32) == 32, "");
#define s_142b6d6d0_0 class_146333ee0
#define s_142b6d710_1 class_146333ee0

struct class_146333ee0;
struct class_14633ab50;
struct s_142b6d5f0_32;

void sub_142b6d6d0(struct class_146333ee0 *a1);
void sub_142b6d710(struct s_142b6d710_0 *a1, struct class_146333ee0 *a2);

#ifdef __cplusplus
}
#endif
