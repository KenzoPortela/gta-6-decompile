#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420afb00_0 {
    uint8_t _pad_0x0[4524];
    uint32_t f0x11ac_32;
    uint8_t _pad_0x11b0[124];
    uint32_t f0x122c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afb00_0) == 4656, "");

struct s_1420afb00_0;

void sub_1420afb00(struct s_1420afb00_0 *a1);

#ifdef __cplusplus
}
#endif
