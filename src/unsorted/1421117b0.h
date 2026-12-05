#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421117b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421117b0_0) == 80, "");

struct s_1421117b0_0;

void *sub_1421117b0(struct s_1421117b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
