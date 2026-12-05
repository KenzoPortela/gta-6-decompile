#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141616d30_34 s_14044cb70_0
#define s_141616d30_33 s_140359540_37
#define s_141616d30_37 s_14000c2f0_34
#define s_141616d30_39 s_140590360_32
#define s_141616d30_40 s_140080cb0_32
#define s_141616d30_41 s_140001440_32
#define s_141616d30_42 s_14006d3e0_33
#define s_141616d30_43 s_140082520_32
#define s_141616d30_44 s_140002320_36
#define s_141616d30_45 s_1402468d0_37
#define s_141616d30_46 s_140003c30_33
#define s_141616d30_47 s_140001440_32
#define s_141616d30_48 s_140001440_32
#define s_141616d30_49 s_140001440_32
#define s_141616d30_53 s_141616d30_52
#define s_141616d30_56 s_140423560_37
#define s_141616d30_62 s_140001440_32

struct s_141616d10_0 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[2];
    uint8_t f0x41a_8;
    uint8_t _pad_0x41b[1];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d10_0) == 1053, "");
struct s_141616d30_32 {
    uint8_t _pad_0x0[1048];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[92];
    uint32_t f0x478_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_32) == 1148, "");
struct s_141616d30_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[492];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[238];
    uint16_t f0x3b6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_35) == 952, "");
struct s_141616d30_38 {
    uint8_t _pad_0x0[2937];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_38) == 2938, "");
struct s_141616d30_51 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2312];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_51) == 2352, "");
struct s_141616d30_52 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[53];
    uint8_t f0x965_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_52) == 2406, "");
struct s_141616d30_54 {
    uint8_t _pad_0x0[566];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[1777];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_54) == 2352, "");
struct s_141616d30_55 {
    uint8_t _pad_0x0[566];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[2370];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_55) == 2938, "");
struct s_141616d30_57 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1512];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_57) == 1680, "");
struct s_141616d30_58 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[260];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_58) == 424, "");
struct s_141616d30_59 {
    uint8_t _pad_0x0[420];
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint8_t _pad_0x1a8[1920];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_59) == 2352, "");
struct s_141616d30_60 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[2331];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_60) == 2352, "");
struct s_141616d30_61 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[143];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616d30_61) == 160, "");
#define s_141616d30_0 class_1462e68f0
#define s_141616d30_50 class_146628a10
#define s_141616d30_36 class_1466d7820

struct s_141616d10_0;
#define s_141616d30_0 class_1462e68f0
struct class_1462e68f0;

void sub_141616d10(struct s_141616d10_0 *a1);
void sub_141616d30(struct s_141616d30_0 *a1);

#ifdef __cplusplus
}
#endif
