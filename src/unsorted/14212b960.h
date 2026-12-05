#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212b960_0 s_14002d460_32
#define s_14212b960_32 s_140ac20f0_44

struct s_14212b960_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212b960_1) == 88, "");

struct s_14002d460_32;
struct s_14212b960_1;

void sub_14212b960(struct s_14212b960_0 *a1, struct s_14212b960_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
