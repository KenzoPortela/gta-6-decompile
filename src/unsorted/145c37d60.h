#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c37da0_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c37da0_0) == 344, "");

struct s_145c37da0_0;

void sub_145c37d60(void);
void sub_145c37da0(struct s_145c37da0_0 *a1);

#ifdef __cplusplus
}
#endif
