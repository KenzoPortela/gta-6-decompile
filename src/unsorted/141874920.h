#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141874920_32 s_140063cc0_0
#define s_141874920_33 s_140063cc0_0

struct s_141874a00_2 {
    uint8_t _pad_0x0[339];
    uint8_t f0x153_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874a00_2) == 340, "");

struct s_14127ac00_0;
struct s_141874a00_2;

uint64_t sub_141874920(void *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9);
void sub_141874a00(void *a1, void *a2, struct s_141874a00_2 *a3);

#ifdef __cplusplus
}
#endif
