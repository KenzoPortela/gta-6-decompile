#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433c6940_32 s_140001440_32

struct s_1433c6940_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2904];
    uint8_t f0xb70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433c6940_0) == 2929, "");

struct s_1433c6940_0;

uint64_t sub_1433c6940(struct s_1433c6940_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
