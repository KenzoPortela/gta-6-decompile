#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6b020_36 s_14197f9d0_33
#define s_145e6b020_33 s_140001440_32
#define s_145e6b020_34 s_140004850_16
#define s_145e6b020_35 s_140007210_32

struct s_145e6b020_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6b020_32) == 2208, "");
#define s_145e6b020_0 class_1466605f0

struct class_1466605f0;

uint64_t sub_145e6b020(struct class_1466605f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
