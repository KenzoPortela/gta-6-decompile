#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151d570_32 s_14003eee0_32
#define s_14151d570_34 s_140050480_35

struct s_14151d570_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d570_33) == 16, "");

void sub_14151d550(uint32_t a1);
void *sub_14151d570(uint32_t a1);

#ifdef __cplusplus
}
#endif
