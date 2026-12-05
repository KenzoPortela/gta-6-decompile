#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a90d40_32 s_1400016d0_33
#define s_145a90d40_34 s_14000a5e0_32

struct s_145a90d40_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a90d40_33) == 2208, "");
#define s_145a90d40_0 class_1466712d0

struct class_1466712d0;

void sub_145a90d40(struct class_1466712d0 *a1);

#ifdef __cplusplus
}
#endif
