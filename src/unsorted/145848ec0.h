#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145848ec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145848ec0_0) == 12, "");

struct s_145848ec0_0;

void sub_145848ec0(struct s_145848ec0_0 *a1);
void *sub_145848fb0(void);

#ifdef __cplusplus
}
#endif
