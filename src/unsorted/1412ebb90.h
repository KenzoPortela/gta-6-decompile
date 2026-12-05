#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ebb90_0 s_140001440_32
#define s_1412ebb90_1 s_14003d350_38
#define s_1412ebb90_3 s_140006c10_32
#define s_1412ebb90_33 s_140068c00_35
#define s_1412ebb90_34 s_1408d5e80_39

struct s_1412ebb90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ebb90_32) == 16, "");

struct s_140001440_32;
struct s_14003d350_38;
struct s_140006c10_32;

void sub_1412ebb90(struct s_1412ebb90_0 *a1, struct s_1412ebb90_1 *a2, void *a3, struct s_1412ebb90_3 *a4);

#ifdef __cplusplus
}
#endif
