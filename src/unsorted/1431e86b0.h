#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431e86b0_1 s_1400016d0_33
#define s_1431e86b0_32 s_140096f50_44

struct s_1431e86b0_2 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431e86b0_2) == 3800, "");
#define s_1431e86b0_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1431e86b0_2;

void sub_1431e86b0(void *a1, struct s_1431e86b0_1 *a2, struct s_1431e86b0_2 *a3);

#ifdef __cplusplus
}
#endif
