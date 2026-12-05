#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523dcc0_32 s_14523da40_32
#define s_14523da40_33 s_1400193b0_32
#define s_14523dc00_32 s_1400193b0_32
#define s_14523dcc0_1 s_140001550_33
#define s_14523dcc0_36 s_1407c4390_34
#define s_14523dcc0_37 s_140001550_33
#define s_14523dcc0_38 s_1407c4390_34
#define s_14523dcc0_39 s_140001550_33
#define s_14523dcc0_40 s_1400193b0_32
#define s_14523dcc0_41 s_1400193b0_32
#define s_14523dcc0_44 s_1407c4390_34
#define s_14523dcc0_45 s_1400193b0_32
#define s_14523dcc0_46 s_140001550_33

struct s_14523da40_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[396];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523da40_32) == 521, "");
struct s_14523dbb0_0 {
    uint8_t _pad_0x0[2044];
    uint32_t f0x7fc_32;
    union { uint32_t f0x800_32; float f0x800_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dbb0_0) == 2052, "");
struct s_14523dbb0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dbb0_1) == 36, "");
struct s_14523dcc0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dcc0_33) == 56, "");
struct s_14523dcc0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dcc0_34) == 56, "");
struct s_14523dcc0_35 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dcc0_35) == 48, "");
struct s_14523dcc0_42 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dcc0_42) == 48, "");
struct s_14523dcc0_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523dcc0_43) == 56, "");
#define s_14523da40_0 class_14633ab30
#define s_14523dc00_0 class_14633ab30
#define s_14523dcc0_0 class_14633ab30

struct class_14633ab30;
struct s_14523dbb0_0;
struct s_14523dbb0_1;
struct s_140001550_33;

void sub_14523da40(struct class_14633ab30 *a1);
void sub_14523dbb0(struct s_14523dbb0_0 *a1, struct s_14523dbb0_1 *a2);
void sub_14523dc00(struct class_14633ab30 *a1);
void sub_14523dcc0(struct class_14633ab30 *a1, struct s_14523dcc0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
