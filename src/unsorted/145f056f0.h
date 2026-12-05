#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f056f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f056f0_1) == 16, "");
struct s_145f056f0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f056f0_32) == 248, "");

struct s_145f056f0_1;

uint64_t sub_145f056f0(void *a1, struct s_145f056f0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
