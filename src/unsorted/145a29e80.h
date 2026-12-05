#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a29e80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a29e80_0) == 20, "");

struct s_145a29e80_0;

void sub_145a29e80(struct s_145a29e80_0 *a1);
int32_t sub_145a29f00(void *a1);

#ifdef __cplusplus
}
#endif
