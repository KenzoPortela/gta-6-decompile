#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e54ab0_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1096];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e54ab0_32) == 1192, "");
#define s_145e54ab0_0 class_146627bd0

struct class_146627bd0;

int32_t sub_145e54ab0(struct class_146627bd0 *a1);

#ifdef __cplusplus
}
#endif
