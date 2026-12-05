#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439b0a70_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0a70_0) == 172, "");

struct s_1439b0a70_0;

void sub_1439b0a70(struct s_1439b0a70_0 *a1);

#ifdef __cplusplus
}
#endif
