#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142be1d80_32 s_14001c6c0_1
#define s_142be1d80_3 s_140092f40_0
#define s_142be1fb0_33 s_14001a900_38
#define s_1401ef860_0 s_1401ea720_1
#define s_144d9e2f0_0 s_1400525e0_35

struct s_142be1fb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be1fb0_32) == 16, "");

struct class_1465e85b0;
struct s_1401ea720_1;
struct s_140092f40_0;
struct s_1400525e0_35;

int32_t sub_142be1d80(struct s_144d9e2f0_0 *a1, struct class_1465e85b0 *a2, uint32_t a3, struct s_142be1d80_3 *a4, uint64_t a5);
void sub_142be1e90(uint8_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_142be1fb0(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
