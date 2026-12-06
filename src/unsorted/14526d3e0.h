#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526d3e0_0 s_140034d40_0
#define s_14526d4d0_1 s_140003340_34

struct s_14526d4d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d4d0_0) == 12, "");

struct s_140034d40_0;
struct s_14526d4d0_0;
struct s_140003340_34;
struct s_14526d4f0_0;

void sub_14526d3e0(struct s_14526d3e0_0 *a1, uint32_t a2, struct s_14526d4d0_1 *a3);
uint64_t sub_14526d480(struct s_14526d4f0_0 *a1, struct s_14526d4d0_1 *a2);
struct s_14526d4d0_0 *sub_14526d4d0(struct s_14526d4d0_0 *a1, struct s_14526d4d0_1 *a2);

#ifdef __cplusplus
}
#endif
