#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145819b10_0 s_140040120_33
#define s_145819b10_33 s_140003340_34

struct s_145819b10_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[38];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145819b10_32) == 64, "");

struct s_140040120_33;

void sub_145819b10(struct s_145819b10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
