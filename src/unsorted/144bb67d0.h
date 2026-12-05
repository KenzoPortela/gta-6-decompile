#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb67d0_1 s_14001b020_1

struct s_144bb67d0_0 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[87];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb67d0_0) == 264, "");

struct s_144bb67d0_0;
struct s_14001b020_1;

int8_t sub_144bb67d0(struct s_144bb67d0_0 *a1, struct s_144bb67d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
