#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d4a30_32 s_140003fc0_36

struct s_1459d4a30_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d4a30_2) == 16, "");

struct s_1459d4a30_2;

void sub_1459d4a30(void *a1, int32_t a2, struct s_1459d4a30_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
