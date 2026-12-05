#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6c7b0_0 s_140001440_32
#define s_140872980_1 s_1400016d0_33

struct s_145b6c800_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6c800_0) == 88, "");

struct s_1400016d0_33;
struct s_140001440_32;
struct s_145b6c800_0;

void sub_145b6c7b0(struct s_145b6c7b0_0 *a1, uint32_t a2);
void sub_145b6c800(struct s_145b6c800_0 *a1, struct s_140872980_1 *a2);

#ifdef __cplusplus
}
#endif
