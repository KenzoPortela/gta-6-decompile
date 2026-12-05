#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452ef4c0_0 {
    uint8_t _pad_0x0[3496];
    uint64_t f0xda8_64;
    uint32_t f0xdb0_32;
    uint32_t f0xdb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ef4c0_0) == 3512, "");

struct s_1452ef4c0_0;

void sub_1452ef4a0(struct s_1452ef4c0_0 *a1, uint8_t a2);
void sub_1452ef4c0(struct s_1452ef4c0_0 *a1);

#ifdef __cplusplus
}
#endif
