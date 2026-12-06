#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a41e0_1 s_140004ce0_1

struct s_1452a41e0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a41e0_0) == 168, "");

struct s_1452a41e0_0;
struct s_140004ce0_1;

void sub_1452a41e0(struct s_1452a41e0_0 *a1, struct s_1452a41e0_1 *a2);

#ifdef __cplusplus
}
#endif
