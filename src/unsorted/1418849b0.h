#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418849d0_32 s_14002eb40_35
#define s_1418849d0_1 s_1401ec2b0_35

struct s_1418849d0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418849d0_0) == 272, "");

struct class_146208640;
struct s_1418849d0_0;
struct s_1401ec2b0_35;

uint64_t sub_1418849d0(struct s_1418849d0_0 *a1, struct s_1418849d0_1 *a2);

#ifdef __cplusplus
}
#endif
