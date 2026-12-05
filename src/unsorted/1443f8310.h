#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f8310_32 s_1400262f0_0
#define s_142eb75f0_0 s_1404dd080_0

struct s_1443f8310_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f8310_33) == 68, "");
#define s_1443f8310_1 class_146618f70

struct class_146618f70;
struct s_1404dd080_0;

void sub_1443f8310(struct s_142eb75f0_0 *a1, struct class_146618f70 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
