#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab2f40_32 s_140001550_32
#define s_144ab2f40_35 s_1400b1780_35
#define s_144ab2f40_37 s_1412102a0_43
#define s_144ab2f40_38 s_140003a10_33
#define s_144ab2f40_39 s_140003a10_33
#define s_144ab2f40_40 s_140003a10_33
#define s_144ab2f40_41 s_140003a10_33
#define s_144ab2f40_42 s_140003fc0_36
#define s_144ab2f40_43 s_140003a10_33
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144ab2f40_33 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2f40_33) == 416, "");
struct s_144ab2f40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2f40_34) == 24, "");
struct s_144ab2f40_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab2f40_36) == 48, "");

struct s_14007c4d0_32;

int32_t sub_144ab2f40(uint32_t a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
