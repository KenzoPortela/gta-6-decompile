#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175b290_32 s_14175b290_16

struct s_14175b290_16 {
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b290_16) == 1280, "");

struct s_14175b290_16;

struct s_14175b290_16 *sub_14175b290(uint32_t a1);

#ifdef __cplusplus
}
#endif
