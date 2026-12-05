#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449b0390_32 s_1400016d0_33
#define s_1449b0390_2 s_14000a690_32

struct s_1449b0390_33 {
    uint8_t _pad_0x0[16024];
    uint32_t f0x3e98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449b0390_33) == 16028, "");

struct s_14000a690_32;

void sub_1449b0390(void *a1, void *a2, struct s_1449b0390_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
