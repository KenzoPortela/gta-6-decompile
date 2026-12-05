#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d124e0_0 s_142d7e370_106
#define s_143d124e0_32 s_142d7e370_107

struct s_143d124e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2200];
    uint64_t f0x8a0_64;
    uint16_t f0x8a8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d124e0_33) == 2218, "");

struct s_142d7e370_106;

uint64_t sub_143d124e0(struct s_143d124e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
