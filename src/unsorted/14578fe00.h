#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14578fe00_32 s_1400016d0_33
#define s_14578fe00_34 s_143476220_38
#define s_14578fe00_35 s_1405a6740_34
#define s_14578fe00_36 s_1405a6740_34

struct s_14578fe00_33 {
    uint8_t _pad_0x0[5040];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14578fe00_33) == 5048, "");
#define s_14578fe00_0 class_14640dfd0

struct class_14640dfd0;

void sub_14578fe00(struct class_14640dfd0 *a1);

#ifdef __cplusplus
}
#endif
