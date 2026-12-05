#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459b4750_1 s_1400016d0_33
#define s_1459b4750_0 s_140073c90_0
#define s_1459b4750_32 s_140100770_35
#define s_1459b4750_34 s_1400ca9a0_35

struct s_1459b4750_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b4750_33) == 152, "");

struct s_140073c90_0;
struct s_1400016d0_33;

uint64_t sub_1459b4750(struct s_1459b4750_0 *a1, struct s_1459b4750_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
