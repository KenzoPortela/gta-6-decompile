#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a07a0_32 s_140c272f0_34
#define s_1420a07a0_33 s_140067d10_33
#define s_1420a07a0_34 s_140003340_34

struct s_1420a07a0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a07a0_2) == 16, "");

struct s_1420a07a0_2;

int8_t sub_1420a07a0(uint32_t a1, uint32_t a2, struct s_1420a07a0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
