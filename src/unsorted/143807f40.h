#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143807f50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143807f50_0) == 16, "");
struct s_143807f50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143807f50_32) == 48, "");

struct s_143807f50_0;

void sub_143807f40(uint64_t a1, struct s_143807f50_0 *a2);
void sub_143807f50(struct s_143807f50_0 *a1);

#ifdef __cplusplus
}
#endif
