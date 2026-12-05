#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6b110_36 s_14197f9d0_33
#define s_145e6b110_33 s_140198c50_0
#define s_145e6b110_34 s_140004850_16
#define s_145e6b110_35 s_140007210_32

struct s_145e6b110_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6b110_32) == 2208, "");
#define s_145e6b110_0 class_1466605f0

struct class_1466605f0;

void sub_145e6b110(struct class_1466605f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
