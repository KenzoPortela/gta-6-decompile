#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143652ef0_32 s_14002e3c0_35
#define s_143652f20_0 s_143652ef0_32

struct s_143652ef0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143652ef0_0) == 80, "");

struct s_143652ef0_0;
struct s_14002e3c0_35;

void sub_143652ef0(struct s_143652ef0_0 *a1);
void sub_143652f20(struct s_143652f20_0 *a1);

#ifdef __cplusplus
}
#endif
