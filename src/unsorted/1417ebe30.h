#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ebe30_32 s_1400019e0_34

struct s_1417ebe30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1508];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebe30_0) == 1532, "");

struct s_1417ebe30_0;

void sub_1417ebe30(struct s_1417ebe30_0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
