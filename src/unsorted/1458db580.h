#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458db580_16 s_140adf960_34
#define s_1458db5e0_0 s_1401cbe50_0

struct s_1458db580_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458db580_2) == 24, "");

struct s_140adf960_34;
struct s_1458db580_2;
struct s_1401cbe50_0;

struct s_1458db580_16 *sub_1458db580(uint64_t a1, uint64_t a2, struct s_1458db580_2 *a3, uint64_t a4);
void sub_1458db5e0(struct s_1458db5e0_0 *a1, void *a2);
void sub_1458db640(double a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
