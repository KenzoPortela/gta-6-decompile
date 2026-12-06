#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f3a40_32 s_1401f7500_64
#define s_1454f3a40_33 s_1402772f0_35
#define s_1454f3a40_35 s_14003eee0_32
#define s_1454f3a40_37 s_142cc7310_34
#define s_1454f3a40_38 s_14006a130_0

struct s_1454f3a40_34 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f3a40_34) == 28280, "");
struct s_1454f3a40_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f3a40_36) == 48, "");

void *sub_1454f3a40(uint32_t a1);

#ifdef __cplusplus
}
#endif
