#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd7b00_1 s_140343780_0
#define s_141bd7b00_32 s_140007210_32
#define s_141bd7b00_33 s_140014c50_0
#define s_141bd7c90_32 s_140007b80_0
#define s_141bd7df0_16 s_140007b80_0
#define s_141bd7df0_32 s_140007b80_0

struct s_141bd7c90_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd7c90_2) == 16, "");

struct class_1466374b0;
struct s_140343780_0;
struct s_141bd7c90_2;

void *sub_141bd7c90(void *a1, void *a2, struct s_141bd7c90_2 *a3, uint64_t a4);
void sub_141bd7df0(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
