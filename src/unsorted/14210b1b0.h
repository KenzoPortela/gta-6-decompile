#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14210b1b0_0 s_1400016d0_33
#define s_14210b1b0_1 s_1400016d0_33

struct s_14210b1b0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210b1b0_32) == 2288, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14210b1b0(struct s_14210b1b0_0 *a1, struct s_14210b1b0_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
