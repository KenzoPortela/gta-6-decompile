#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145040ae0_0 s_144eb8820_0
#define s_1450405a0_0 s_14000b5b0_32
#define s_1450405e0_34 s_14019fcc0_40
#define s_1450405e0_37 s_140003340_34
#define s_1450405e0_38 s_14019fcc0_40
#define s_1450405e0_40 s_14001f4e0_35
#define s_1450405e0_42 s_140003340_34
#define s_1450405e0_43 s_140003340_34
#define s_1450405e0_44 s_14001bfc0_32
#define s_145040c10_32 s_1400ca9a0_35
#define s_145040c40_32 s_140086830_40
#define s_145040c70_32 s_1400ca9a0_35
#define s_145040c80_1 s_14001cf40_32
#define s_145040f10_0 s_14000b5b0_32
#define s_145040f50_0 s_1450405e0_0
#define s_145040f50_34 s_14019fcc0_40
#define s_145040f50_38 s_140052c00_37
#define s_145040f50_39 s_14019fcc0_40
#define s_145040f50_40 s_14001bfc0_32
#define s_145040f50_42 s_140052c00_37
#define s_145040f50_43 s_140052c00_37
#define s_145040f50_44 s_14001bfc0_32
#define s_145040f50_45 s_14001bfc0_32
#define s_144eb8820_0 s_140004ce0_1

struct s_1450405e0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450405e0_0) == 104, "");
struct s_1450405e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450405e0_32) == 16, "");
struct s_1450405e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450405e0_33) == 40, "");
struct s_145040f50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145040f50_32) == 16, "");
#define s_1450405e0_39 class_1465e6120
#define s_145040ae0_2 class_1465e7310
#define s_145040f50_35 class_1465e7430
#define s_1450405e0_35 class_1465e7510
#define s_145040ca0_32 class_1465ea210
#define s_145040cf0_32 class_1465ea210
#define s_1450405e0_36 class_146696f80
#define s_1450405e0_41 class_146696f80
#define s_145040f50_36 class_146696f80
#define s_145040f50_37 class_146696f80
#define s_145040f50_41 class_146696f80
#define s_145040f50_33 class_14669af70

struct class_1465e7510;
struct class_1465e7580;
struct class_1465ec140;
struct class_1465ec1c0;
struct class_1465ec240;
struct class_146696f80;
struct s_14000b5b0_32;
struct s_1450405e0_0;
struct s_140004ce0_1;
#define s_145040ae0_2 class_1465e7310
struct class_1465e7310;
struct s_14001cf40_32;
struct s_14000b5b0_32;
struct s_1450405e0_0;

uint64_t sub_1450404b0(uint32_t a1, void *a2);
void sub_1450405a0(struct s_1450405a0_0 *a1);
void sub_1450405e0(struct s_1450405e0_0 *a1);
void sub_145040ac0(struct s_145040ae0_2 *a1, struct s_145040ae0_0 *a2, void *a3);
void sub_145040ae0(struct s_145040ae0_0 *a1, void *a2, struct s_145040ae0_2 *a3);
int32_t class_1465e7510__vf3(struct class_1465e7510 *self);
void *sub_145040c40(struct class_1465e7510 *self);
int32_t class_1465e7580__vf3(struct class_1465e7580 *self);
struct s_145040c80_1 *class_146696f80__vf3(struct class_146696f80 *self, struct s_145040c80_1 *a2, uint32_t a3);
uint64_t class_1465e7510__vf4(struct class_1465e7510 *self);
uint64_t class_1465e7580__vf4(struct class_1465e7580 *self);
uint64_t sub_145040d10(uint32_t a1, void *a2);
uint64_t sub_145040e10(uint32_t a1, void *a2);
void sub_145040f10(struct s_145040f10_0 *a1);
void sub_145040f50(struct s_145040f50_0 *a1);

#ifdef __cplusplus
}
#endif
