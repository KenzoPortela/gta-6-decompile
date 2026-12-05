#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145336cb0_0 s_1400016d0_33

struct s_145336cb0_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145336cb0_32) == 153, "");

struct s_1400016d0_33;

void *sub_145336cb0(struct s_145336cb0_0 *a1);
int32_t sub_145336de0(uint32_t a1, uint32_t a2);
int8_t sub_145336e10(uint32_t a1);

#ifdef __cplusplus
}
#endif
