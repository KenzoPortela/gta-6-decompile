#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cb0000_0 {
    uint8_t _pad_0x0[4372];
    uint32_t f0x1114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb0000_0) == 4376, "");

struct s_145cb0000_0;

int32_t sub_145cb0000(struct s_145cb0000_0 *a1);

#ifdef __cplusplus
}
#endif
