#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447dde0_0 s_140001440_32
#define s_14447dde0_33 s_140466270_32

struct s_14447dde0_32 {
    uint8_t _pad_0x0[2896];
    uint32_t f0xb50_32;
    uint32_t f0xb54_32;
    uint64_t f0xb58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447dde0_32) == 2912, "");

struct s_140001440_32;

extern uint8_t g_14a945200[];

void sub_14447dde0(struct s_14447dde0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
