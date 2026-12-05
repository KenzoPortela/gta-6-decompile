#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c8e8a0_32 s_140096f50_48
#define s_1406292b0_0 s_140050480_34

struct s_143c8e8a0_0 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8e8a0_0) == 8496, "");

struct s_140050480_34;
struct s_143c8e8a0_0;

void sub_143c8e8a0(struct s_143c8e8a0_0 *a1);
void sub_143c8e900(void *a1, struct s_1406292b0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
