#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14336b940_0 s_14022b530_32
#define s_14336b940_32 s_141150770_36
#define s_14336d120_0 s_14336ce70_0
#define s_14336d310_0 s_14336ce70_0
#define s_14336d120_1 s_14001b8c0_0

struct s_14336ce70_0 {
    uint8_t _pad_0x0[57000];
    uint32_t f0xdea8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336ce70_0) == 57004, "");

struct s_14022b530_32;
struct s_14336ce70_0;
struct s_14336ce70_0;
struct s_14001b8c0_0;
struct s_14336ce70_0;

void sub_14336b940(struct s_14336b940_0 *a1);
uint128_t sub_14336ce70(struct s_14336ce70_0 *a1, void *a2, void *a3);
float sub_14336d120(struct s_14336d120_0 *a1, struct s_14336d120_1 *a2);
void sub_14336d310(struct s_14336d310_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
