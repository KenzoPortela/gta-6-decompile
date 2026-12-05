#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141804250_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[12];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804250_0) == 664, "");

struct s_141804250_0;

void sub_141804250(struct s_141804250_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
