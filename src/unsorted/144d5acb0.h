#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d5acb0_36 s_14041fc70_0
#define s_144d5ad90_36 s_14041fc70_0
#define s_144d5acb0_1 s_140adf960_34
#define s_144d5acb0_33 s_14005bce0_47
#define s_144d5acb0_34 s_14005bce0_47
#define s_144d5acb0_35 s_140adf960_34
#define s_144d5ad90_1 s_140adf960_34
#define s_144d5ad90_33 s_14000b810_32
#define s_144d5ad90_34 s_14000b810_32
#define s_144d5ad90_35 s_140adf960_34

struct s_144d5acb0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5acb0_32) == 56, "");
struct s_144d5ad90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d5ad90_32) == 56, "");

struct s_140adf960_34;
struct s_140adf960_34;

int32_t sub_144d5acb0(uint64_t a1, struct s_144d5acb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_144d5ad90(uint64_t a1, struct s_144d5ad90_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_144d5ae70(void *a1, double a2, void *a3, double a4, uint64_t a5);
void sub_144d5aea0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
