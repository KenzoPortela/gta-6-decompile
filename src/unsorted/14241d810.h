#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14241d810_32 s_140001830_35

struct s_14241d810_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241d810_0) == 80, "");

struct s_14241d810_0;

uint64_t sub_14241d810(struct s_14241d810_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
