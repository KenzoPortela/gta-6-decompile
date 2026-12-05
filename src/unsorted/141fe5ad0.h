#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe5ad0_2 s_140609c80_0
#define s_141fe5ad0_0 s_1408f7fa0_0
#define s_141fe5ad0_32 s_1407cb700_1
#define s_141fe5ad0_34 s_1407cb700_1

struct s_141fe5ad0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe5ad0_33) == 80, "");
#define s_141fe5ad0_35 class_146393b60
#define s_141fe5ad0_1 class_14655d1a0

struct s_1408f7fa0_0;
#define s_141fe5ad0_1 class_14655d1a0
struct class_14655d1a0;
struct s_140609c80_0;

int32_t sub_141fe5ad0(struct s_141fe5ad0_0 *a1, struct s_141fe5ad0_1 *a2, struct s_141fe5ad0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
