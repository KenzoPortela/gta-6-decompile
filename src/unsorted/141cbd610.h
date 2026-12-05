#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cbd610_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbd610_32) == 40, "");

int8_t sub_141cbd610(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
