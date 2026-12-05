#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14199bf60_0 {
    uint8_t _pad_0x0[2148];
    uint32_t f0x864_32;
    uint64_t f0x868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199bf60_0) == 2160, "");

struct s_14199bf60_0;

void sub_14199bf30(uint32_t a1, void *a2);
void sub_14199bf60(struct s_14199bf60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
