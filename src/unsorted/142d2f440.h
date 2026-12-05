#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2f440_32 s_140001440_34
#define s_14078f400_1 s_1400016d0_33

struct s_142d2f440_33 {
    uint8_t _pad_0x0[5913];
    uint8_t f0x1719_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d2f440_33) == 5914, "");

struct s_1400016d0_33;

void sub_142d2f440(void *a1, uint64_t a2, struct s_14078f400_1 *a3);

#ifdef __cplusplus
}
#endif
