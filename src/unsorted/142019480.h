#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142019480_0 {
    uint8_t _pad_0x0[2232];
    uint64_t f0x8b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142019480_0) == 2240, "");
struct s_142019480_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142019480_32) == 116, "");

struct s_142019480_0;

void sub_142019480(struct s_142019480_0 *a1);

#ifdef __cplusplus
}
#endif
