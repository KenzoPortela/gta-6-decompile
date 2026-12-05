#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f51c70_0 s_140c28260_0
#define s_144f51cb0_32 s_1400776a0_33

struct s_144f51cb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f51cb0_0) == 76, "");

struct s_140c28260_0;
struct s_144f51cb0_0;

void sub_144f51c30(void);
void sub_144f51c70(struct s_144f51c70_0 *a1);
void sub_144f51cb0(struct s_144f51cb0_0 *a1);

#ifdef __cplusplus
}
#endif
