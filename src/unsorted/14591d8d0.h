#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14591d8d0_1 {
    uint8_t _pad_0x0[732];
    uint8_t f0x2dc_8;
    uint8_t _pad_0x2dd[3];
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591d8d0_1) == 740, "");

struct s_14591d8d0_1;

uint64_t sub_14591d8d0(uint64_t a1, struct s_14591d8d0_1 *a2);
void sub_14591d930(uint8_t a1);
void sub_14591d940(uint8_t a1);
uint64_t sub_14591d950(void);

#ifdef __cplusplus
}
#endif
