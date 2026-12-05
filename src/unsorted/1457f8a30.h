#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f8a30_1 s_140057970_32
#define s_1457f8a30_33 s_1407fe150_1

struct s_1457f8a30_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f8a30_32) == 96, "");

struct s_140057970_32;

void sub_1457f8a30(void *a1, struct s_1457f8a30_1 *a2);

#ifdef __cplusplus
}
#endif
