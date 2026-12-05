#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144796020_3 s_140003fc0_0

struct s_1413476d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413476d0_1) == 40, "");

struct s_1413476d0_1;
struct s_140003fc0_0;

void sub_1413476d0(void *a1, struct s_1413476d0_1 *a2, struct s_144796020_3 *a3, void *a4);

#ifdef __cplusplus
}
#endif
