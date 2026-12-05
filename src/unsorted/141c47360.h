#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c47360_1 s_1400016d0_33
#define s_141c47360_32 s_140001440_32
#define s_141c47360_33 s_140d4d870_34
#define s_141c47360_34 s_14001cf20_0
#define s_141c47360_36 s_140081150_36
#define s_141c47360_37 s_14023e6f0_38
#define s_141c47360_39 s_140003c30_33
#define s_141c47360_41 s_140196dd0_0
#define s_141c47360_43 s_14003d350_38
#define s_141c475b0_0 s_14161fda0_0

struct s_141c47360_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47360_35) == 88, "");
struct s_141c47360_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47360_38) == 26, "");
struct s_141c47360_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47360_42) == 104, "");
#define s_141c47360_40 class_1463e5de0

struct s_1400016d0_33;
struct s_14161fda0_0;

int32_t sub_141c47360(struct s_141c475b0_0 *a1, struct s_141c47360_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
