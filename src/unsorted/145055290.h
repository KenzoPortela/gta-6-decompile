#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145055290_1 s_140007210_32
#define s_145055310_1 s_140397780_0

struct s_145055310_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145055310_0) == 32, "");

struct s_140007210_32;
struct s_145055310_0;
struct s_140397780_0;

void sub_145055290(void *a1, struct s_145055290_1 *a2, uint64_t a3);
void sub_145055310(struct s_145055310_0 *a1, struct s_145055310_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
