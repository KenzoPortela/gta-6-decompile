#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed0840_0 {
    uint8_t _pad_0x0[45384];
    uint32_t f0xb148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed0840_0) == 45388, "");

struct s_145ed0840_0;

void sub_145ed0840(struct s_145ed0840_0 *a1);

#ifdef __cplusplus
}
#endif
