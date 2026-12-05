#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc0d90_0 s_14098f600_0

struct s_141fc0d90_32 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[302];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc0d90_32) == 356, "");

struct s_14098f600_0;

int32_t sub_141fc0d90(struct s_141fc0d90_0 *a1);

#ifdef __cplusplus
}
#endif
