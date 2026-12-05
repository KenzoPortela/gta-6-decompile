#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c11c0_34 s_140001830_35
#define s_1432c11c0_35 s_140001830_35
#define s_1432c11c0_36 s_140014c60_34
#define s_1432c11c0_37 s_140014c60_34
#define s_1432c11c0_39 s_140001830_35
#define s_1432c11c0_40 s_140014c60_34

struct s_1432c11c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c11c0_32) == 40, "");
struct s_1432c11c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c11c0_33) == 41, "");
struct s_1432c11c0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c11c0_38) == 24, "");

extern const uint8_t g_1463e3630[];
extern const uint8_t g_1463e36b0[];
extern uint64_t g_14a9e8910;
extern uint8_t g_14a9e89b0[];

void sub_1432c11c0(void);

#ifdef __cplusplus
}
#endif
