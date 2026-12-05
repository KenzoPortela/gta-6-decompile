#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e8d70_0 s_1400bf7d0_0
#define s_1452e8d70_1 s_1401f45a0_32

struct s_1452e8d70_32 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e8d70_32) == 264, "");

struct s_1400bf7d0_0;
struct s_1401f45a0_32;

void sub_1452e8d70(struct s_1452e8d70_0 *a1, struct s_1452e8d70_1 *a2);

#ifdef __cplusplus
}
#endif
