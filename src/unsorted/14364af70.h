#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364af70_32 s_14079f860_32
#define s_14364af70_33 s_140014c20_0
#define s_14364af70_34 s_14079f860_32

struct s_14364af70_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364af70_1) == 40, "");

struct s_14364af70_1;

uint64_t sub_14364af70(uint64_t a1, struct s_14364af70_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
