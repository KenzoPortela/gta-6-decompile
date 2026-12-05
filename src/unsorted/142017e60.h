#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142017e60_0 s_14035ca10_32
#define s_142017e60_32 s_14003d350_38
#define s_142017e60_33 s_1400019e0_34

struct s_142017e60_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142017e60_1) == 64, "");

struct s_14035ca10_32;
struct s_142017e60_1;

void sub_142017e60(struct s_142017e60_0 *a1, struct s_142017e60_1 *a2);

#ifdef __cplusplus
}
#endif
