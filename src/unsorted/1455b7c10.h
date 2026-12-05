#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b7c10_32 s_1400019e0_34
#define s_1455b7c10_33 s_1402f3050_36

struct s_1455b7c10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[636];
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b7c10_0) == 664, "");

struct s_1455b7c10_0;

void sub_1455b7c10(struct s_1455b7c10_0 *a1);

#ifdef __cplusplus
}
#endif
