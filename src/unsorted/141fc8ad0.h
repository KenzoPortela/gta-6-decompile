#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc8ad0_0 s_140140e40_0
#define s_141fc8da0_1 s_140b43710_0
#define s_141fc9800_32 s_1410760e0_0
#define s_141fc8ad0_34 s_1400076c0_35
#define s_141fc8ad0_38 s_141fc8ad0_36
#define s_141fc8ad0_40 s_141fc8ad0_36
#define s_141fc8da0_0 s_1400262f0_0
#define s_141fc8da0_35 s_1400ca9a0_35
#define s_141fc8da0_36 s_140057960_0
#define s_141fc8da0_37 s_1400f9c40_32
#define s_141fc8da0_38 s_140040480_32
#define s_141fc8da0_39 s_14098c0e0_32
#define s_141fc8da0_40 s_140040480_32
#define s_141fc8da0_41 s_14002eb40_36
#define s_141fc92d0_1 s_140001440_32
#define s_141fc92d0_2 s_14007c4d0_32
#define s_141fc92d0_32 s_1402c2360_34
#define s_141fc9a80_0 s_1400095e0_32
#define s_1401ef860_0 s_1401ea720_1
#define s_140b43710_0 s_140003fc0_0

struct s_141fc8ad0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8ad0_33) == 136, "");
struct s_141fc8ad0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8ad0_35) == 24, "");
struct s_141fc8ad0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8ad0_36) == 56, "");
struct s_141fc8ad0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8ad0_37) == 24, "");
struct s_141fc8ad0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8ad0_39) == 24, "");
struct s_141fc8da0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8da0_32) == 24, "");
struct s_141fc8da0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8da0_33) == 16, "");
struct s_141fc8da0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc8da0_34) == 32, "");
struct s_141fc9800_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc9800_0) == 16, "");
struct s_141fc99f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc99f0_1) == 32, "");
struct s_141fc9a80_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc9a80_1) == 96, "");
#define s_141fc8ad0_32 class_14633bd40
#define s_141fc8d50_0 class_14633bd40
#define s_141fc99f0_0 class_14633bd40

struct class_14633bd40;
struct s_1401ea720_1;
struct s_140140e40_0;
struct s_1400262f0_0;
struct s_140003fc0_0;
struct s_140001440_32;
struct s_14007c4d0_32;
struct s_141fc9800_0;
#define s_141fc99f0_0 class_14633bd40
struct class_14633bd40;
struct s_141fc99f0_1;
struct s_1400095e0_32;
struct s_141fc9a80_1;

void sub_141fc8ad0(struct s_141fc8ad0_0 *a1);
void sub_141fc8d50(struct class_14633bd40 *a1);
void sub_141fc8da0(struct s_141fc8da0_0 *a1, struct s_141fc8da0_1 *a2, struct s_1401ef860_0 *a3, uint64_t a4);
void sub_141fc92d0(void *a1, struct s_141fc92d0_1 *a2, struct s_141fc92d0_2 *a3);
void sub_141fc9800(struct s_141fc9800_0 *a1, int32_t a2);
uint64_t sub_141fc99f0(struct s_141fc99f0_0 *a1, struct s_141fc99f0_1 *a2);
struct s_141fc9a80_1 *sub_141fc9a80(struct s_141fc9a80_0 *a1, struct s_141fc9a80_1 *a2);

#ifdef __cplusplus
}
#endif
