#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142459cc0_32 s_140014c20_0

struct s_142459cc0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[136];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142459cc0_0) == 284, "");

struct s_142459cc0_0;

int8_t sub_142459cc0(struct s_142459cc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
