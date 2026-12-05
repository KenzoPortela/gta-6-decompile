#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d2ba60_33 s_140308e40_1
#define s_145d2ba60_34 s_14018aa50_32

struct s_145d2ba60_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2ba60_32) == 2352, "");

void sub_145d2ba60(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
