#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145985fa0_1 s_140073030_34
#define s_141c90d30_2 s_1403b6c00_1
#define s_141c90d30_3 s_1400016d0_33

struct s_145985f80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[568];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145985f80_0) == 600, "");

struct s_1403b6c00_1;
struct s_1400016d0_33;
struct s_145985f80_0;
struct s_140073030_34;

void sub_145985f80(struct s_145985f80_0 *a1, struct s_141c90d30_2 *a2);
void sub_145985fa0(struct s_141c90d30_3 *a1, struct s_145985fa0_1 *a2, struct s_141c90d30_2 *a3);

#ifdef __cplusplus
}
#endif
