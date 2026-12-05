#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cf1f0_0 s_1402bc7d0_0
#define s_1455cf1f0_32 s_1402bf040_32

struct s_1455cf1f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cf1f0_1) == 61, "");
#define s_1455cf1f0_33 class_14663d2d0

struct s_1402bc7d0_0;
struct s_1455cf1f0_1;

void sub_1455cf1f0(struct s_1455cf1f0_0 *a1, struct s_1455cf1f0_1 *a2);

#ifdef __cplusplus
}
#endif
