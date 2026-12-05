#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c42110_34 s_1400016d0_33
#define s_141c42110_33 s_1401acbb0_33
#define s_141c42110_1 s_140d5eb60_0
#define s_141c42110_35 s_140d5f820_32
#define s_141c42110_36 s_140057c80_38
#define s_141c42110_37 s_1400095e0_35
#define s_141c42110_38 s_140014650_34
#define s_141c42110_39 s_1400095e0_35
#define s_141c42110_40 s_140014650_34
#define s_141c42110_44 s_140014650_34
#define s_141c42110_45 s_140014650_34

struct s_141c42110_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2456];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42110_41) == 2476, "");
struct s_141c42110_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42110_42) == 72, "");
struct s_141c42110_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42110_43) == 72, "");
#define s_141c42110_32 class_14655f2f0
#define s_141c42110_0 class_1466503a0

struct class_1466503a0;
struct s_140d5eb60_0;

void sub_141c42110(struct class_1466503a0 *a1, struct s_141c42110_1 *a2);

#ifdef __cplusplus
}
#endif
