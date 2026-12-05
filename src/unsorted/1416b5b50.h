#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b5b50_0 s_1400cacd0_33

struct s_1416b5b50_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5b50_1) == 24, "");

struct s_1400cacd0_33;
struct s_1416b5b50_1;

void sub_1416b5b50(struct s_1416b5b50_0 *a1, struct s_1416b5b50_1 *a2);

#ifdef __cplusplus
}
#endif
