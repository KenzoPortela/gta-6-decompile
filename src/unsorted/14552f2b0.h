#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552f2b0_32 s_1400016d0_33
#define s_14552f2b0_33 s_140003c30_33

struct s_14552f2b0_34 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint32_t f0x4d4_32;
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552f2b0_34) == 1248, "");

void sub_14552f2b0(void);

#ifdef __cplusplus
}
#endif
