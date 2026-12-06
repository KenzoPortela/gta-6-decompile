#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443247f0_1 s_1400095e0_32
#define s_144324830_16 s_14006aff0_33
#define s_144324830_32 s_14006aff0_33

struct s_144324830_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324830_0) == 56, "");

struct s_1400095e0_32;
struct s_144324830_0;

void sub_1443247f0(uint64_t a1, struct s_1443247f0_1 *a2);
void sub_144324830(struct s_144324830_0 *a1);

#ifdef __cplusplus
}
#endif
