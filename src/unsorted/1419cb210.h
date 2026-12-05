#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cb210_1 s_1400016d0_33

struct s_1419cb310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cb310_0) == 97, "");

struct s_1400016d0_33;
struct s_1419cb310_0;

int32_t sub_1419cb210(void *a1, struct s_1419cb210_1 *a2);
void *sub_1419cb2a0(uint32_t a1);
int32_t sub_1419cb310(struct s_1419cb310_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
