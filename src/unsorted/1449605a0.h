#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449605a0_16 s_1400ef050_32
#define s_1449605a0_33 s_1400ef050_32
#define s_1449606a0_0 s_140095400_0

struct s_1449605a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449605a0_0) == 16, "");
struct s_1449605a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449605a0_32) == 72, "");

struct s_1449605a0_0;
struct s_140095400_0;

void sub_1449605a0(struct s_1449605a0_0 *a1, void *a2);
void *sub_1449606a0(struct s_1449606a0_0 *a1);

#ifdef __cplusplus
}
#endif
