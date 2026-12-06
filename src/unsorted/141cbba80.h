#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbba80_33 s_1400016d0_33
#define s_141cbba80_36 s_14011c6a0_32
#define s_141cbba80_34 s_14000a6e0_32
#define s_141cbba80_35 s_140080b90_33
#define s_141cbba80_37 s_1405c2b40_32
#define s_141cbba80_38 s_140080b90_33
#define s_141cbba80_40 s_1400027a0_34

struct s_141cbba80_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbba80_32) == 160, "");
struct s_141cbba80_39 {
    uint8_t _pad_0x0[24936];
    uint16_t f0x6168_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbba80_39) == 24938, "");
#define s_141cbba80_0 class_14652e0f0

struct class_14652e0f0;

int32_t sub_141cbba80(struct class_14652e0f0 *a1);

#ifdef __cplusplus
}
#endif
