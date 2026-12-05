#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488ec40_32 s_1404afd50_32
#define s_14488ec40_33 s_140007de0_32

struct s_14488ec40_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[228];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488ec40_0) == 320, "");

struct s_14488ec40_0;

void sub_14488ec40(struct s_14488ec40_0 *a1);

#ifdef __cplusplus
}
#endif
