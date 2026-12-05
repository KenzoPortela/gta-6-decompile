#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dda3e0_0 s_141e20720_34

struct s_144dda390_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dda390_0) == 37, "");

struct s_144dda390_0;
struct s_141e20720_34;

uint64_t sub_144dda370(void *a1);
uint64_t sub_144dda380(void *a1);
uint64_t sub_144dda390(struct s_144dda390_0 *a1);
uint64_t sub_144dda3e0(struct s_144dda3e0_0 *a1);

#ifdef __cplusplus
}
#endif
