#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555df10_32 {
    uint8_t _pad_0x0[75672];
    uint64_t f0x12798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555df10_32) == 75680, "");

uint64_t sub_14555df10(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
