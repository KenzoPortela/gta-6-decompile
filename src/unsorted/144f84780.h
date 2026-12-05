#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e9e00_0 s_1400716e0_0

struct s_144f84780_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f84780_0) == 32, "");

struct s_1400716e0_0;
struct s_144f84780_0;

int32_t sub_144f84780(struct s_144f84780_0 *a1, struct s_1406e9e00_0 *a2);

#ifdef __cplusplus
}
#endif
