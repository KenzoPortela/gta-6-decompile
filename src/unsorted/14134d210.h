#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134d210_32 s_1400016d0_33
#define s_14134d210_0 s_1404f4ef0_43
#define s_14134d210_33 s_1404f4ef0_43
#define s_14134d210_35 s_1400ebcb0_0
#define s_14134d210_36 s_1400ebcb0_0

struct s_14134d210_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[132];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[580];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d210_34) == 936, "");

struct class_1463b0070;

int32_t sub_14134d210(struct class_1463b0070 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
