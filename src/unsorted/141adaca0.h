#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adaca0_0 s_140c14570_0
#define s_141adaca0_33 s_140997150_36
#define s_141adaca0_34 s_140005030_32

struct s_141adaca0_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adaca0_32) == 338, "");

struct s_140c14570_0;

void *sub_141adaca0(struct s_141adaca0_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
