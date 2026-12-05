#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143854010_33 s_14002eb40_36

struct s_143854010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[228];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143854010_32) == 256, "");

int8_t sub_143854010(uint32_t a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
