#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e76a0_35 s_1413c86a0_36
#define s_1419e76a0_42 s_1413c86a0_36
#define s_1419e76a0_64 s_1413c86a0_36
#define s_1419e76a0_67 s_1413c86a0_36
#define s_1419e76a0_32 s_140001550_32
#define s_1419e76a0_33 s_14023f840_40
#define s_1419e76a0_36 s_14000b5b0_33
#define s_1419e76a0_37 s_140038110_0
#define s_1419e76a0_39 s_140001550_33
#define s_1419e76a0_40 s_140001550_33
#define s_1419e76a0_41 s_1413c86a0_35
#define s_1419e76a0_43 s_140005030_32
#define s_1419e76a0_44 s_1400fb700_33
#define s_1419e76a0_45 s_1400fb700_33
#define s_1419e76a0_46 s_140003a10_33
#define s_1419e76a0_47 s_140003a10_33
#define s_1419e76a0_48 s_1404e20c0_32
#define s_1419e76a0_49 s_140c272f0_34
#define s_1419e76a0_50 s_140c272f0_34
#define s_1419e76a0_51 s_140c272f0_34
#define s_1419e76a0_52 s_140c272f0_34
#define s_1419e76a0_53 s_140003340_34
#define s_1419e76a0_54 s_14020a340_34
#define s_1419e76a0_55 s_140003340_34
#define s_1419e76a0_56 s_1409765d0_32
#define s_1419e76a0_57 s_140003340_34
#define s_1419e76a0_58 s_14020a340_34
#define s_1419e76a0_59 s_14020a340_34
#define s_1419e76a0_60 s_140003340_34
#define s_1419e76a0_61 s_140003a10_33
#define s_1419e76a0_62 s_1413c86a0_35
#define s_1419e76a0_65 s_14000b5b0_33
#define s_1419e76a0_66 s_1413c86a0_35
#define s_1419e76a0_68 s_140005030_32
#define s_1419e76a0_69 s_1400fb700_33
#define s_1419e76a0_70 s_1400fb700_33
#define s_1419e76a0_71 s_140003a10_33
#define s_1419e76a0_72 s_140003a10_33
#define s_1419e76a0_73 s_1404e20c0_32
#define s_1419e76a0_74 s_1400cacd0_33
#define s_1419e76a0_75 s_140003a10_33
#define s_1419e76a0_76 s_140007210_32
#define s_1419e76a0_78 s_140001550_33
#define s_1419e76a0_79 s_1413c86a0_35
#define s_1419e76a0_80 s_140007210_32

struct s_1419e76a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[128];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e76a0_0) == 296, "");
struct s_1419e76a0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e76a0_34) == 16, "");
struct s_1419e76a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e76a0_38) == 16, "");
struct s_1419e76a0_63 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e76a0_63) == 16, "");
struct s_1419e76a0_77 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e76a0_77) == 16, "");

struct class_146687200;
struct s_1419e76a0_0;

uint64_t sub_1419e7680(struct class_146687200 *a1);
uint64_t sub_1419e76a0(struct s_1419e76a0_0 *a1);

#ifdef __cplusplus
}
#endif
