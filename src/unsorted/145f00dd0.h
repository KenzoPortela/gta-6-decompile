#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f00dd0_32 s_1400065c0_32
#define s_145f00dd0_33 s_1400065c0_32

struct s_145f00dd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f00dd0_1) == 16, "");

struct class_14656b7a0;
struct s_145f00dd0_1;

uint64_t class_14656b7a0__vf2(struct class_14656b7a0 *self, struct s_145f00dd0_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
