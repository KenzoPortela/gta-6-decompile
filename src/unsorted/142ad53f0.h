#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad53f0_32 s_1400095e0_32

struct s_142ad53f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad53f0_0) == 20, "");

struct s_142ad53f0_0;

extern const uint8_t g_1463295a8[];
extern const uint8_t g_1463295ac[];
extern const uint8_t g_1463295b0[];

uint64_t sub_142ad53f0(struct s_142ad53f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
