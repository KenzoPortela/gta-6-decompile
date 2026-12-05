#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145099bb0_32 s_140001440_34

struct s_145099bb0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[279];
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145099bb0_33) == 300, "");

void sub_145099bb0(void);

#ifdef __cplusplus
}
#endif
