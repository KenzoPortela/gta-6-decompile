#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145541560_0 s_141b4b300_0
#define s_145541560_2 s_140007210_32
#define s_145541560_3 s_140045f20_0
#define s_145541560_32 s_140045f20_0

struct s_145541560_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145541560_1) == 16, "");

struct s_141b4b300_0;
struct s_145541560_1;
struct s_140007210_32;
struct s_140045f20_0;

void sub_145541560(struct s_145541560_0 *a1, struct s_145541560_1 *a2, struct s_145541560_2 *a3, struct s_145541560_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
