#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430eb60_1 s_140001440_32
#define s_14430eb60_32 s_1402018a0_1

struct s_14430eb60_2 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint64_t f0x7c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430eb60_2) == 1992, "");

struct s_140001440_32;
struct s_14430eb60_2;

void sub_14430eb60(uint64_t a1, struct s_14430eb60_1 *a2, struct s_14430eb60_2 *a3);

#ifdef __cplusplus
}
#endif
