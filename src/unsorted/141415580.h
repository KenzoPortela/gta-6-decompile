#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141415660_1 s_1400016d0_33
#define s_141415970_1 s_1400016d0_33
#define s_141415b40_0 s_1400016d0_33
#define s_141415b40_1 s_1400016d0_33
#define s_141415c60_1 s_1400016d0_33
#define s_141415c60_32 s_1400016d0_33
#define s_141415f10_0 s_1400016d0_33
#define s_141415660_32 s_1402a1a50_0
#define s_141415c60_33 s_140876f40_0
#define s_141415bf0_0 s_140e1fe20_0
#define s_141415bf0_32 s_140e1fea0_32
#define s_141415660_33 s_14006a130_0
#define s_141415660_36 s_14040c660_36
#define s_141415660_38 s_14040c660_36
#define s_141415660_42 s_1400065c0_32
#define s_141415660_44 s_141415660_41
#define s_141415970_32 s_140100770_35
#define s_141415970_33 s_140001440_34
#define s_141415b40_33 s_140a42440_36
#define s_141415bf0_33 s_14005d3e0_34
#define s_141415f10_35 s_1400065c0_32
#define s_141415f10_36 s_140aad3b0_32
#define s_141415f10_39 s_141415f10_34

struct s_141415660_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_34) == 152, "");
struct s_141415660_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_35) == 40, "");
struct s_141415660_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_37) == 40, "");
struct s_141415660_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_39) == 152, "");
struct s_141415660_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_40) == 40, "");
struct s_141415660_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_41) == 48, "");
struct s_141415660_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415660_43) == 40, "");
struct s_141415b40_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415b40_32) == 1096, "");
struct s_141415f10_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t f0x96_8;
    uint8_t f0x97_8;
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415f10_1) == 153, "");
struct s_141415f10_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415f10_32) == 152, "");
struct s_141415f10_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415f10_33) == 40, "");
struct s_141415f10_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415f10_34) == 48, "");
struct s_141415f10_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415f10_38) == 40, "");
#define s_141415f10_37 class_146628a10
#define s_141415660_0 class_14665a9a0
#define s_141415970_0 class_14665a9a0
#define s_141415c60_0 class_14665a9a0

struct class_1463425e0;
struct class_14665a9a0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e1fe20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141415f10_1;

int32_t sub_141415660(struct class_14665a9a0 *a1, struct s_141415660_1 *a2);
void sub_141415970(struct class_14665a9a0 *a1, struct s_141415970_1 *a2);
void sub_141415b40(struct s_141415b40_0 *a1, struct s_141415b40_1 *a2);
int32_t sub_141415ba0(void *a1, uint16_t a2);
int8_t sub_141415bf0(struct s_141415bf0_0 *a1);
void sub_141415c60(struct class_14665a9a0 *a1, struct s_141415c60_1 *a2);
struct class_1463425e0 *sub_141415f10(struct s_141415f10_0 *a1, struct s_141415f10_1 *a2);

#ifdef __cplusplus
}
#endif
