#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142059100_16 s_14003aff0_32
#define s_142059100_32 s_14003aff0_32

struct s_142059100_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142059100_1) == 68, "");

struct class_14650a3d0;
struct s_142059100_1;

void sub_142059100(struct class_14650a3d0 *a1, struct s_142059100_1 *a2);

#ifdef __cplusplus
}
#endif
