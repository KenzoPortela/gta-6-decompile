#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a7b80_32 s_140275110_33
#define s_1456a7b80_0 s_1407baaa0_0
#define s_1456a7ba0_32 s_14001b020_1
#define s_1456a7ba0_34 s_1403bee70_36

struct s_1456a7ba0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a7ba0_33) == 1096, "");

struct s_1407baaa0_0;

void sub_1456a7b80(struct s_1456a7b80_0 *a1, uint8_t a2);
void sub_1456a7ba0(void *a1);

#ifdef __cplusplus
}
#endif
