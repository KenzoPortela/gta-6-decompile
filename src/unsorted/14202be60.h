#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202be60_32 s_14002fc40_0
#define s_14202be60_34 s_140088aa0_34

struct s_14202be60_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202be60_33) == 2352, "");

uint64_t sub_14202be60(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
