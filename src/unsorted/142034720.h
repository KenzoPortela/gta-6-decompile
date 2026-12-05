#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142034720_32 s_140c8f740_41

struct s_142034720_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142034720_0) == 32, "");

struct s_142034720_0;

void sub_142034720(struct s_142034720_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
