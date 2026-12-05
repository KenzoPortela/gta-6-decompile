#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb5ad0_35 s_140004430_0
#define s_141fb5ad0_37 s_140032520_39
#define s_141fb5ad0_36 s_1406eb740_2
#define s_141fb5ad0_32 s_140001550_32
#define s_141fb5ad0_33 s_140003a10_33
#define s_141fb5ad0_34 s_1400313f0_36

struct s_141fb5ad0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb5ad0_0) == 72, "");

struct s_141fb5ad0_0;

void sub_141fb5ad0(struct s_141fb5ad0_0 *a1);

#ifdef __cplusplus
}
#endif
