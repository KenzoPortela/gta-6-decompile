#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141898a30_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

struct s_145871790_2 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145871790_2) == 216, "");

struct s_14007c4d0_32;
struct s_145871790_2;

void sub_145871790(void *a1, struct s_141898a30_1 *a2, struct s_145871790_2 *a3);

#ifdef __cplusplus
}
#endif
