#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532af60_1 s_1405e5f50_32
#define s_14532af60_0 s_1401d36d0_35

struct s_14532af60_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532af60_32) == 62, "");

struct s_1401d36d0_35;
struct s_1405e5f50_32;

void sub_14532af60(struct s_14532af60_0 *a1, struct s_14532af60_1 *a2);

#ifdef __cplusplus
}
#endif
