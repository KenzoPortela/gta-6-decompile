#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145224ba0_1 s_1400016d0_33

struct s_14525a180_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14525a180_32) == 32, "");

struct s_140d24360_0;
struct s_1400016d0_33;

extern uint32_t g_14a9b3ea4;
extern uint64_t g_14a9b3ea8;

void sub_14525a180(struct s_140d24360_0 *a1, struct s_145224ba0_1 *a2);

#ifdef __cplusplus
}
#endif
