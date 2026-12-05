#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14544ed40_32 {
    uint8_t _pad_0x0[3908];
    uint8_t f0xf44_8;
    uint8_t _pad_0xf45[1367];
    uint32_t f0x149c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544ed40_32) == 5280, "");

void sub_14544ed40(uint32_t a1);
float sub_14544edb0(void);

#ifdef __cplusplus
}
#endif
