#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8a570_33 s_140001830_35

struct s_141b8a570_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8a570_32) == 60, "");

void sub_141b8a570(void *a1);
void sub_141b8a630(uint64_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
