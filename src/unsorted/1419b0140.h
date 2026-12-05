#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b0140_1 s_1400016d0_33
#define s_1419b0140_33 s_14005bce0_43

struct s_1419b0140_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b0140_32) == 56, "");

struct s_1400016d0_33;

void sub_1419b0140(void *a1, struct s_1419b0140_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
