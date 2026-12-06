#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cc360_16 s_140038110_0
#define s_1451cc360_32 s_140038110_0

struct s_1451cc3c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cc3c0_32) == 24, "");

void sub_1451cc360(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);
void *sub_1451cc3c0(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
