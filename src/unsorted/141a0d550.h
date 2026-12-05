#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0d550_0 s_14036ec40_0
#define s_141a0d550_32 s_14039dc10_41

struct s_141a0d550_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[20];
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d550_33) == 132, "");

struct class_146697e90;

void sub_141a0d550(struct class_146697e90 *a1);

#ifdef __cplusplus
}
#endif
