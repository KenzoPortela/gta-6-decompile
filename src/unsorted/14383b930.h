#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383b930_0 s_1400016d0_33
#define s_14383b930_35 s_1403c7870_36
#define s_14383b930_33 s_14003eee0_32

struct s_14383b930_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383b930_32) == 28280, "");
struct s_14383b930_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383b930_34) == 48, "");

struct s_1400016d0_33;

void sub_14383b930(struct s_14383b930_0 *a1);

#ifdef __cplusplus
}
#endif
