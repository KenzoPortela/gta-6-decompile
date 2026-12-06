#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8b980_32 s_1400016d0_33
#define s_141c8bfb0_32 s_1400016d0_33
#define s_141c8b980_33 s_1400535c0_35
#define s_141c8b980_36 s_140080cb0_32
#define s_141c8b980_37 s_1401f7500_47
#define s_141c8b980_38 s_1402ee3f0_34
#define s_141c8bfb0_33 s_1402772f0_35
#define s_141c8bfb0_34 s_140c2b090_49
#define s_141c8bfb0_35 s_1400535c0_35
#define s_141c8bfb0_36 s_1401f7500_47

struct s_141c8b980_34 {
    uint8_t _pad_0x0[553];
    uint8_t f0x229_8;
    uint8_t _pad_0x22a[10];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1107];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8b980_34) == 1680, "");
struct s_141c8b980_35 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[617];
    uint8_t f0xb09_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8b980_35) == 2826, "");
struct s_141c8bfb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[864];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[808];
    uint8_t f0x6a8_8;
    uint8_t _pad_0x6a9[3];
    uint32_t f0x6ac_32;
    uint64_t f0x6b0_64;
    uint8_t _pad_0x6b8[348];
    uint8_t f0x814_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8bfb0_0) == 2069, "");
#define s_141c8be60_32 class_14633aab0
#define s_141c8b980_0 class_1466582e0
#define s_141c8bdd0_0 class_1466582e0
#define s_141c8be60_0 class_1466582e0

struct class_1466582e0;

extern const uint8_t g_1466594c0[];
extern uint32_t g_149e3946c;
extern uint32_t g_149e39470;

int32_t sub_141c8b980(struct class_1466582e0 *a1);
void sub_141c8bdd0(struct class_1466582e0 *a1);
int32_t sub_141c8be60(struct class_1466582e0 *a1);
void sub_141c8bfb0(struct class_1466582e0 *a1);

#ifdef __cplusplus
}
#endif
