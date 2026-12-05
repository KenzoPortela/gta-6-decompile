#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208ece0_32 s_140049ac0_32

struct s_14208ece0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208ece0_33) == 161, "");
struct s_14208ece0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[128];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208ece0_34) == 161, "");
#define s_14208ece0_0 class_146545240

struct class_146545240;

float sub_14208ece0(struct class_146545240 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
