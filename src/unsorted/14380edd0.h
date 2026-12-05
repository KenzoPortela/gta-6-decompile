#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14380edd0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380edd0_32) == 56, "");

void sub_14380edd0(void);
void sub_14380f150(uint32_t a1);

#ifdef __cplusplus
}
#endif
