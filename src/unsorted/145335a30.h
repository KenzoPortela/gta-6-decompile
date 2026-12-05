#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145335a30_0 s_1406eca30_0
#define s_145335a30_33 s_14074c9e0_33
#define s_145335a30_32 s_140930770_32
#define s_145335a30_34 s_140057970_32
#define s_145335a30_36 s_140003ab0_36
#define s_145335a30_37 s_140007210_32
#define s_145335a30_38 s_140007210_32

struct s_145335a30_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145335a30_35) == 16, "");

struct s_1406eca30_0;

void sub_145335a30(struct s_145335a30_0 *a1, int32_t a2);
void sub_145335ba0(uint64_t a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
