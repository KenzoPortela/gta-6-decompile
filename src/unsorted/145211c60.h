#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145211db0_0 {
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145211db0_0) == 728, "");

struct s_145211db0_0;

void sub_145211c60(void);
int8_t sub_145211da0(float a1);
void sub_145211db0(struct s_145211db0_0 *a1);

#ifdef __cplusplus
}
#endif
