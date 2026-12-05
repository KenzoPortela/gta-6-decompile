#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537f350_1 s_140005030_32

struct s_14537f350_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[18];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[557];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537f350_32) == 676, "");

struct s_140005030_32;

void sub_14537f350(uint32_t a1, struct s_14537f350_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
