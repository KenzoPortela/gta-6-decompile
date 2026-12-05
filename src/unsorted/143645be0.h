#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143645be0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645be0_0) == 24, "");
struct s_143645be0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645be0_32) == 24, "");

struct s_143645be0_0;

void sub_143645be0(struct s_143645be0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
