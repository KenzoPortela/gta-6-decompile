#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab4650_33 s_140531b60_38
#define s_144ab4650_32 s_140049890_33
#define s_144ab4650_34 s_14003aff0_32
#define s_144ab4650_36 s_140115030_32
#define s_144ab4650_37 s_14014bac0_33
#define s_144ab4650_39 s_1402af490_39
#define s_144ab4650_40 s_1400095e0_32
#define s_144ab4650_41 s_14003aff0_32

struct s_144ab4650_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab4650_35) == 48, "");
struct s_144ab4650_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab4650_38) == 48, "");

int32_t sub_144ab4650(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
