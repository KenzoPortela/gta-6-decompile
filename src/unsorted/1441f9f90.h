#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f9fb0_1 s_1405cc120_34

struct s_1441f9fb0_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[500];
    uint8_t f0x339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f9fb0_0) == 826, "");

struct s_1441f9fb0_0;
struct s_1405cc120_34;

void sub_1441f9f90(struct s_1441f9fb0_1 *a1);
int8_t sub_1441f9fb0(struct s_1441f9fb0_0 *a1, struct s_1441f9fb0_1 *a2);

#ifdef __cplusplus
}
#endif
