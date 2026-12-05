#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458b5ad0_1 s_140082520_32
#define s_1458b5b20_33 s_140082520_32

struct s_1458b5b20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b5b20_32) == 40, "");

struct s_140082520_32;

void sub_1458b5ad0(uint32_t a1, struct s_1458b5ad0_1 *a2);
void sub_1458b5b20(uint32_t a1);

#ifdef __cplusplus
}
#endif
