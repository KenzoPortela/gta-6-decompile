#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141facef0_32 s_1400016d0_33
#define s_141facef0_0 s_140acfe80_0

struct s_141facef0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5632];
    uint64_t f0x1610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facef0_33) == 5656, "");

struct class_1462f70a0;

extern const uint8_t g_146750ce8[];

uint64_t sub_141facef0(struct class_1462f70a0 *a1, float a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
