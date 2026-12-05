#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572dde0_0 s_140887bf0_0
#define s_14572deb0_32 s_140b5f2e0_32
#define s_14572dda0_32 s_142ea5610_33
#define s_14572dde0_32 s_14037e5d0_34
#define s_140887bf0_0 s_140031a00_38

struct s_14572dde0_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572dde0_1) == 95, "");
#define s_14572deb0_0 class_146627bd0

struct class_146627e80;
struct s_140031a00_38;
struct s_14572dde0_1;
#define s_14572deb0_0 class_146627bd0
struct class_146627bd0;

int32_t sub_14572dde0(struct s_14572dde0_0 *a1, struct s_14572dde0_1 *a2);
double sub_14572deb0(struct s_14572deb0_0 *a1);

#ifdef __cplusplus
}
#endif
