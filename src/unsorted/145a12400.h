#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a12410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a12410_32) == 120, "");

int32_t sub_145a12400(uint32_t a1);
int32_t sub_145a12410(uint32_t a1);

#ifdef __cplusplus
}
#endif
