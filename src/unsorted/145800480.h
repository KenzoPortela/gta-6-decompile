#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145800490_0 s_1414833b0_0

struct s_145800480_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145800480_2) == 24, "");

struct s_145800480_2;
struct s_1414833b0_0;

uint64_t sub_145800480(uint64_t a1, uint64_t a2, struct s_145800480_2 *a3);
uint64_t sub_145800490(struct s_145800490_0 *a1);

#ifdef __cplusplus
}
#endif
