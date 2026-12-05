#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440f9300_0 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[44];
    uint8_t f0xe4_8;
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f9300_0) == 231, "");

struct s_1440f9300_0;

void sub_1440f9300(struct s_1440f9300_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
