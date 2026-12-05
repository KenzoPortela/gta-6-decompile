#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142054e70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142054e70_0) == 36, "");

struct s_142054e70_0;

int8_t sub_142054e70(struct s_142054e70_0 *a1);

#ifdef __cplusplus
}
#endif
