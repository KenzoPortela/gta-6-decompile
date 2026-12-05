#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144892570_0 {
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
    uint8_t _pad_0x43c[4];
    uint16_t f0x440_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144892570_0) == 1090, "");

struct s_144892570_0;

void sub_144892570(struct s_144892570_0 *a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
