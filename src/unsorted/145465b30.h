#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145465b30_0 s_1400016d0_33
#define s_145465b30_1 s_140040120_33
#define s_145465b30_2 s_1400095e0_32

struct s_145465b30_32 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145465b30_32) == 1616, "");

struct s_1400016d0_33;
struct s_140040120_33;
struct s_1400095e0_32;

void sub_145465b30(struct s_145465b30_0 *a1, struct s_145465b30_1 *a2, struct s_145465b30_2 *a3);

#ifdef __cplusplus
}
#endif
