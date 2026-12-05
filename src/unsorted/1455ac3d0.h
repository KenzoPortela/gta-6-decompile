#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ac3d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac3d0_0) == 24, "");
struct s_1455ac3d0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac3d0_1) == 64, "");

struct s_1455ac3d0_0;
struct s_1455ac3d0_1;

void sub_1455ac3d0(struct s_1455ac3d0_0 *a1, struct s_1455ac3d0_1 *a2);

#ifdef __cplusplus
}
#endif
