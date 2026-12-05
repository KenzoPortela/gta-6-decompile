#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcadd0_1 s_1418a7fc0_32
#define s_141fcadd0_33 s_140005030_32

struct s_141fcadd0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcadd0_32) == 52, "");

struct class_14655f2f0;
struct s_1418a7fc0_32;

void sub_141fcadd0(void *a1, struct s_141fcadd0_1 *a2, struct class_14655f2f0 *a3);

#ifdef __cplusplus
}
#endif
