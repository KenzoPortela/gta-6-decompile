#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458576c0_32 s_140007b80_0
#define s_1458576c0_33 s_1445f4cc0_0
#define s_145857800_32 s_140007b80_0
#define s_145857840_32 s_140007b80_0

struct s_1458576c0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458576c0_2) == 16, "");

struct s_1458576c0_2;

void sub_1458576c0(void *a1, void *a2, struct s_1458576c0_2 *a3, uint64_t a4);
void sub_145857800(void *a1, uint64_t a2);
void sub_145857840(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
