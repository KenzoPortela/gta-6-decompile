#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421c6d00_32 s_14001b020_1

struct s_1421c6d00_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c6d00_33) == 1096, "");
struct s_1421c6d00_34 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421c6d00_34) == 352, "");

void sub_1421c6d00(void *a1);

#ifdef __cplusplus
}
#endif
