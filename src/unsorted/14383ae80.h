#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383ae80_1 s_140001830_35
#define s_14383ae80_32 s_140007210_32
#define s_14383ae80_33 s_140001440_32

struct s_14383ae80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383ae80_0) == 32, "");

struct s_14383ae80_0;
struct s_140001830_35;

int8_t sub_14383ae80(struct s_14383ae80_0 *a1, struct s_14383ae80_1 *a2);

#ifdef __cplusplus
}
#endif
