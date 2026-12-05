#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142515930_1 s_140004ce0_1
#define s_142515930_2 s_140004ce0_1

struct s_142515930_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[5];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142515930_0) == 234, "");

struct s_142515930_0;
struct s_140004ce0_1;
struct s_140004ce0_1;

void sub_142515930(struct s_142515930_0 *a1, struct s_142515930_1 *a2, struct s_142515930_2 *a3);

#ifdef __cplusplus
}
#endif
