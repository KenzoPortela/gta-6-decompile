#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b1fe20_35 s_1400016d0_33
#define s_141b1fe20_39 s_1403c7870_36
#define s_141b1fe20_33 s_140003fc0_36
#define s_141b1fe20_37 s_14003eee0_32

struct s_141b1fe20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1fe20_32) == 24, "");
struct s_141b1fe20_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1fe20_36) == 28280, "");
struct s_141b1fe20_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1fe20_38) == 48, "");
#define s_141b1fe20_34 class_146628a10
#define s_141b1fe20_0 class_1466cbc60

#define s_141b1fe20_0 class_1466cbc60
struct class_1466cbc60;

void sub_141b1fe20(struct s_141b1fe20_0 *a1);

#ifdef __cplusplus
}
#endif
