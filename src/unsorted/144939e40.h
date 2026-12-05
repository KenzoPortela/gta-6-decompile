#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144939e40_0 s_140145360_1
#define s_144939e40_34 s_14001de10_33
#define s_144939e40_35 s_14001bfc0_32

struct s_144939e40_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144939e40_33) == 15160, "");
#define s_144939e40_32 class_146696f80
#define s_144939e40_2 class_146699020

struct class_1466998a0;
struct s_140145360_1;

void sub_144939e40(struct s_144939e40_0 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
uint128_t sub_14493a150(void *a1, void *a2, void *a3, void *a4);
void sub_14493a180(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
