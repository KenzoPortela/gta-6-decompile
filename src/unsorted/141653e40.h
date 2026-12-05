#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141653e50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653e50_0) == 92, "");

struct s_141653e50_0;

void sub_141653e40(uint64_t a1, struct s_141653e50_0 *a2);
struct s_141653e50_0 *sub_141653e50(struct s_141653e50_0 *a1);

#ifdef __cplusplus
}
#endif
