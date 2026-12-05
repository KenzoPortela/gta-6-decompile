#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142094400_0 s_14000bb80_33
#define s_1425073b0_2 s_1401ec2b0_35

struct s_142094400_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142094400_32) == 72, "");

struct s_14000bb80_33;
struct s_1401ec2b0_35;

void sub_142094400(struct s_142094400_0 *a1, struct s_1425073b0_2 *a2);

#ifdef __cplusplus
}
#endif
