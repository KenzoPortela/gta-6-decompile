#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339eae0_32 s_140001550_33

struct s_14339eae0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339eae0_0) == 24, "");

struct s_14339eae0_0;

void sub_14339eae0(struct s_14339eae0_0 *a1);

#ifdef __cplusplus
}
#endif
