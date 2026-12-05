#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14181d390_0 s_1400016d0_33
#define s_14181d390_2 s_1417b6c00_34

struct s_14181d390_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181d390_32) == 16, "");

struct s_1400016d0_33;
struct s_1417b6c00_34;

int32_t sub_14181d390(struct s_14181d390_0 *a1, void *a2, struct s_14181d390_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
