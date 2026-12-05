#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b86150_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[11];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b86150_32) == 100, "");
#define s_141b86150_0 class_146627820
#define s_141b86110_0 class_146627bd0

struct class_146627820;
struct class_146627bd0;

void sub_141b86110(struct class_146627bd0 *a1);
uint64_t sub_141b86150(struct class_146627820 *a1, struct class_146627bd0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
