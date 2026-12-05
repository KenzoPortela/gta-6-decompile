#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142076aa0_32 {
    uint8_t _pad_0x0[480];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[3];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076aa0_32) == 488, "");
#define s_142076aa0_0 class_14653e240

struct class_146528920;

uint64_t sub_142076aa0(struct class_146528920 *a1);

#ifdef __cplusplus
}
#endif
