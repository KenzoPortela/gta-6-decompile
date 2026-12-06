#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dadc30_1 s_140006c10_32
#define s_143dadca0_0 s_140100720_32

struct s_143dadc30_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dadc30_0) == 128, "");

struct s_143dadc30_0;
struct s_140006c10_32;
struct s_140100720_32;

extern uint8_t g_146c31f78[];

void sub_143dadc30(struct s_143dadc30_0 *a1, struct s_143dadc30_1 *a2);
uint64_t sub_143dadca0(struct s_143dadca0_0 *a1);

#ifdef __cplusplus
}
#endif
