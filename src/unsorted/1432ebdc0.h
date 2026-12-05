#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ebdc0_1 s_140003fc0_0
#define s_1432ebdc0_33 s_14001a900_38

struct s_1432ebdc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ebdc0_32) == 24, "");

struct s_140003fc0_0;

void sub_1432ebdc0(void *a1, struct s_1432ebdc0_1 *a2);

#ifdef __cplusplus
}
#endif
