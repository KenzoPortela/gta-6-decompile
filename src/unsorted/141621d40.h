#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141621d40_0 {
    uint8_t _pad_0x0[63628];
    uint32_t f0xf88c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621d40_0) == 63632, "");

struct s_141621d40_0;

int32_t sub_141621d40(struct s_141621d40_0 *a1);
void sub_141621d70(void *a1);

#ifdef __cplusplus
}
#endif
