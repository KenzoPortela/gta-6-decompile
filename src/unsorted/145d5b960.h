#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d5b960_32 s_140082570_33
#define s_145d5b960_34 s_140004330_32

struct s_145d5b960_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[548];
    uint8_t f0x2f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5b960_33) == 761, "");

int32_t sub_145d5b960(uint32_t a1);

#ifdef __cplusplus
}
#endif
