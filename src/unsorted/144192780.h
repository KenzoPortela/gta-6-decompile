#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144192780_32 s_140193c00_37

struct s_144192780_0 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144192780_0) == 728, "");

struct s_144192780_0;

int16_t sub_144192780(struct s_144192780_0 *a1);

#ifdef __cplusplus
}
#endif
