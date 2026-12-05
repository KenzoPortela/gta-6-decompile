#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14593a580_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[316];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14593a580_32) == 328, "");

void sub_14593a580(uint32_t a1);

#ifdef __cplusplus
}
#endif
