#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c97cf0_32 s_14001a900_38
#define s_145c97cf0_33 s_140014c20_0

struct s_145c97cf0_0 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
    uint64_t f0x1150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c97cf0_0) == 4440, "");

struct s_145c97cf0_0;

void sub_145c97cf0(struct s_145c97cf0_0 *a1);

#ifdef __cplusplus
}
#endif
