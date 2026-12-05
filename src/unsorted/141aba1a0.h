#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aba1a0_33 s_1400016d0_33
#define s_141aba1a0_32 s_1400095a0_32

struct s_141aba2a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aba2a0_32) == 77, "");

int32_t sub_141aba1a0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
int32_t sub_141aba2a0(uint32_t a1, void *a2);
void *sub_141aba320(uint32_t a1);

#ifdef __cplusplus
}
#endif
