#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fd0a0_0 s_1400016d0_33
#define s_1420fd0a0_33 s_1400016d0_33
#define s_1420fd0a0_1 s_1400cb1a0_38
#define s_1420fd0a0_34 s_1400019e0_34

struct s_1420fd0a0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[72];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fd0a0_32) == 237, "");

struct s_1400016d0_33;
struct s_1400cb1a0_38;

void sub_1420fd0a0(struct s_1420fd0a0_0 *a1, struct s_1420fd0a0_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
