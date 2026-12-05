#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456abd00_1 s_14002cd70_41
#define s_1456abd00_33 s_140003fc0_36

struct s_1456abd00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456abd00_32) == 24, "");

struct s_14002cd70_41;

void sub_1456abd00(uint64_t a1, struct s_1456abd00_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
