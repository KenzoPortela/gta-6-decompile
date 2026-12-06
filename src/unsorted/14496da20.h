#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496da80_33 s_14001ccd0_0

struct s_14496da80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496da80_32) == 40, "");

struct class_146696f80;

int8_t sub_14496da20(struct class_146696f80 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
int8_t sub_14496da80(void *a1);

#ifdef __cplusplus
}
#endif
