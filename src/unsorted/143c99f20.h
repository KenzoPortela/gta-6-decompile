#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c99f20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[72];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c99f20_32) == 232, "");

float sub_143c99f20(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
