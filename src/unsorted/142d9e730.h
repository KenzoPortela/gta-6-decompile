#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9e730_32 s_14003aff0_32
#define s_142d9e730_34 s_140245e50_32

struct s_142d9e730_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9e730_33) == 144, "");

int8_t sub_142d9e730(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
