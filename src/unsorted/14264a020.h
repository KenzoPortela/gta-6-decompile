#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264a020_32 s_1400019e0_34

struct s_14264a020_0 {
    uint8_t _pad_0x0[2400];
    uint32_t f0x960_32;
    uint32_t f0x964_32;
    uint8_t _pad_0x968[8];
    uint64_t f0x970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264a020_0) == 2424, "");

struct s_14264a020_0;

uint64_t sub_14264a020(struct s_14264a020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
