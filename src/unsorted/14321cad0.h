#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321cad0_32 s_140150c90_32
#define s_1450bc1b0_1 s_1400016d0_33

struct s_14321cad0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321cad0_0) == 232, "");

struct s_14321cad0_0;
struct s_1400016d0_33;

void sub_14321cad0(struct s_14321cad0_0 *a1, struct s_1450bc1b0_1 *a2);

#ifdef __cplusplus
}
#endif
