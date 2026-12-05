#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcc610_2 s_140003ab0_36
#define s_141fcc610_32 s_1400065c0_32

struct s_141fcc610_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcc610_33) == 85, "");

struct class_14667bba0;
struct s_140003ab0_36;

int32_t sub_141fcc610(struct class_14667bba0 *a1, uint32_t a2, struct s_141fcc610_2 *a3);

#ifdef __cplusplus
}
#endif
