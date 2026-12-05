#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439d0f40_41 s_14005bce0_37
#define s_1439d0f40_32 s_140001550_32
#define s_1439d0f40_33 s_140003a10_33
#define s_1439d0f40_36 s_140003a10_33
#define s_1439d0f40_37 s_1400065c0_32
#define s_1439d0f40_38 s_140026960_0
#define s_1439d0f40_40 s_1404ef290_32

struct s_1439d0f40_34 {
    uint8_t _pad_0x0[4568];
    uint64_t f0x11d8_64;
    uint8_t _pad_0x11e0[40];
    uint64_t f0x1208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d0f40_34) == 4624, "");
struct s_1439d0f40_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d0f40_35) == 24, "");
struct s_1439d0f40_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d0f40_39) == 16, "");

int8_t sub_1439d0f40(int32_t a1);

#ifdef __cplusplus
}
#endif
