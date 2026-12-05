#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da260_0 s_1400016d0_33

struct s_143cdd150_32 {
    uint8_t _pad_0x0[6128];
    uint32_t f0x17f0_32;
    uint32_t f0x17f4_32;
    uint32_t f0x17f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdd150_32) == 6140, "");

struct s_1400016d0_33;

void sub_143cdd150(struct s_1452da260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
