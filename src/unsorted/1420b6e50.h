#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420b6e50_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b6e50_0) == 72, "");
struct s_1420b6e50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b6e50_32) == 16, "");

struct s_1420b6e50_0;

void sub_1420b6e50(struct s_1420b6e50_0 *a1, void *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
