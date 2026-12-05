#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ed1130_1 s_1400095e0_32

struct s_145ed1130_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed1130_0) == 148, "");

struct s_145ed1130_0;
struct s_1400095e0_32;

void sub_145ed1130(struct s_145ed1130_0 *a1, struct s_145ed1130_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
