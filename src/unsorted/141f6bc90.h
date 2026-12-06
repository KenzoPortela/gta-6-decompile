#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f6bc90_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6bc90_2) == 16, "");
struct s_141f6bc90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6bc90_32) == 16, "");

struct s_141f6bc90_2;

uint64_t sub_141f6bc90(void *a1, void *a2, struct s_141f6bc90_2 *a3);

#ifdef __cplusplus
}
#endif
