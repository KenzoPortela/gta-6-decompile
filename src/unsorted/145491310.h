#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145491310_0 s_140068600_0
#define s_145491310_32 s_140068730_0
#define s_145491310_33 s_140309840_32
#define s_145491310_34 s_140014c20_0

struct s_145491310_1 {
    uint8_t _pad_0x0[172144];
    uint64_t f0x2a070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145491310_1) == 172152, "");

struct s_140068600_0;
struct s_145491310_1;

void sub_145491310(struct s_145491310_0 *a1, struct s_145491310_1 *a2);

#ifdef __cplusplus
}
#endif
