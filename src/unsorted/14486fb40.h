#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486fc10_0 s_1440e3e80_34
#define s_14486fc10_1 s_1409a3590_0

struct s_14486fb40_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486fb40_3) == 40, "");

struct s_14486fb40_3;
struct s_1440e3e80_34;
struct s_1409a3590_0;

int8_t sub_14486fb40(uint64_t a1, void *a2, uint64_t a3, struct s_14486fb40_3 *a4);
void sub_14486fc10(struct s_14486fc10_0 *a1, struct s_14486fc10_1 *a2);

#ifdef __cplusplus
}
#endif
