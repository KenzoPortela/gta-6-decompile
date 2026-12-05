#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cda4f0_32 s_140001440_32

struct s_145cda4f0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cda4f0_0) == 64, "");

struct s_145cda4f0_0;

void sub_145cda4f0(struct s_145cda4f0_0 *a1);

#ifdef __cplusplus
}
#endif
