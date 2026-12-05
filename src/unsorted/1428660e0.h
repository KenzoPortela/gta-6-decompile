#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428660e0_33 s_140e942d0_16
#define s_1428660e0_34 s_140e90310_1
#define s_1428660e0_35 s_140e942d0_16
#define s_1428660e0_36 s_140e90310_1
#define s_1428661e0_0 s_141b7a5a0_0

struct s_1428660e0_32 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[17];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428660e0_32) == 690, "");

struct s_141b7a5a0_0;

void sub_1428660e0(void);
void sub_1428661e0(struct s_1428661e0_0 *a1);

#ifdef __cplusplus
}
#endif
