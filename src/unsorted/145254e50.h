#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145254e50_0 s_1403030f0_0
#define s_145254e50_33 s_140007b80_0

struct s_145254e50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145254e50_32) == 32, "");

struct s_1403030f0_0;

int8_t sub_145254e50(struct s_145254e50_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
