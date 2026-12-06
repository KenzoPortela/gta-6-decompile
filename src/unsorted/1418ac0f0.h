#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ac100_0 s_140901a10_0
#define s_1418ac100_33 s_14159cb50_33
#define s_1418ac2d0_0 s_140f7e630_33
#define s_1418ac2d0_32 s_140003340_34
#define s_140901a10_0 s_140003fc0_0

struct s_1418ac100_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac100_32) == 24, "");

struct class_1465ec2c0;
struct s_140003fc0_0;
struct s_140f7e630_33;

uint64_t sub_1418ac100(struct s_1418ac100_0 *a1);
void sub_1418ac2d0(struct s_1418ac2d0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
