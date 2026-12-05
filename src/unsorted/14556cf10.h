#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556cf10_32 s_142f43250_1

struct s_14556cf10_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556cf10_0) == 32, "");

struct s_14556cf10_0;

void sub_14556cf10(struct s_14556cf10_0 *a1);

#ifdef __cplusplus
}
#endif
