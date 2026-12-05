#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee00f0_1 s_14007c4d0_32
#define s_142ee00f0_2 s_14006be10_32

struct s_142ee00f0_0 {
    uint8_t _pad_0x0[31820];
    uint32_t f0x7c4c_32;
    uint64_t f0x7c50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee00f0_0) == 31832, "");

struct class_146395130;
struct s_14007c4d0_32;
struct s_14006be10_32;

void sub_142ee00f0(struct class_146395130 *a1, struct s_142ee00f0_1 *a2, struct s_142ee00f0_2 *a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
