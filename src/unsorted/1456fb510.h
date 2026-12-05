#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fb510_32 s_14001a900_38

struct s_1456fb510_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fb510_0) == 48, "");

struct s_1456fb510_0;

void sub_1456fb510(struct s_1456fb510_0 *a1);

#ifdef __cplusplus
}
#endif
