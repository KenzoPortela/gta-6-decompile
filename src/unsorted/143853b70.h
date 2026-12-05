#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143853b70_1 s_1400016d0_33
#define s_143853b70_2 s_140341340_1
#define s_143853b70_33 s_140006c10_32
#define s_143853b70_35 s_14076dd40_32
#define s_141222680_0 s_1400016d0_33

struct s_143853b70_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143853b70_32) == 232, "");
struct s_143853b70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143853b70_34) == 248, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140341340_1;

void sub_143853b70(struct s_141222680_0 *a1, struct s_143853b70_1 *a2, struct s_143853b70_2 *a3);

#ifdef __cplusplus
}
#endif
