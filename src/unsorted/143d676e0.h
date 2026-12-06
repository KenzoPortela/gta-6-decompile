#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449c1710_1 s_140001440_32

struct s_143d676e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d676e0_32) == 212, "");

struct s_140001440_32;
#define s_1451a56d0_0 class_146628a10
struct class_146628a10;

void sub_143d676e0(struct s_1451a56d0_0 *a1, struct s_1449c1710_1 *a2);

#ifdef __cplusplus
}
#endif
