#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8ae00_0 s_1400016d0_33
#define s_141d8ae00_34 s_1400016d0_33
#define s_141d8ae00_32 s_140411ce0_34
#define s_141d8ae00_33 s_1400cb1a0_38
#define s_141d8ae00_36 s_140428510_33
#define s_141d8ae00_37 s_140001440_34
#define s_141d8ae00_40 s_141d8ae00_39
#define s_141d8ae00_42 s_141d8ae00_38
#define s_141d8ae00_43 s_14116f690_32

struct s_141d8ae00_35 {
    uint8_t _pad_0x0[2553];
    uint8_t f0x9f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ae00_35) == 2554, "");
struct s_141d8ae00_38 {
    uint8_t _pad_0x0[2424];
    uint64_t f0x978_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ae00_38) == 2432, "");
struct s_141d8ae00_39 {
    uint8_t _pad_0x0[2448];
    union { uint32_t f0x990_32; float f0x990_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ae00_39) == 2452, "");
struct s_141d8ae00_41 {
    uint8_t _pad_0x0[2441];
    uint8_t f0x989_8;
    uint8_t _pad_0x98a[6];
    uint32_t f0x990_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ae00_41) == 2452, "");
struct s_141d8ae00_44 {
    uint8_t _pad_0x0[2442];
    uint8_t f0x98a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8ae00_44) == 2443, "");

struct s_1400016d0_33;

extern uint64_t g_148fef128;

void sub_141d8ae00(struct s_141d8ae00_0 *a1);

#ifdef __cplusplus
}
#endif
