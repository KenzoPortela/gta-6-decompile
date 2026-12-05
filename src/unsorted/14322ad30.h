#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14322ad30_32 s_1401338a0_32

struct s_14322ad30_0 {
    uint8_t _pad_0x0[652];
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322ad30_0) == 664, "");

struct s_14322ad30_0;

int32_t sub_14322ad30(struct s_14322ad30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
