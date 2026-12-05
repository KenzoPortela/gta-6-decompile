#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455871c0_0 s_14005c4d0_0
#define s_1455871c0_32 s_14005c4d0_32
#define s_1455871c0_33 s_14005c700_36
#define s_1455871c0_50 s_14005c700_37
#define s_1455871c0_34 s_1402a1900_1
#define s_1455871c0_37 s_1403ab770_34
#define s_1455871c0_39 s_14005c700_37
#define s_1455871c0_40 s_14005c700_37
#define s_1455871c0_42 s_14000cce0_39
#define s_1455871c0_43 s_1400065c0_32
#define s_1455871c0_44 s_14005c700_42
#define s_1455871c0_45 s_14003aff0_32
#define s_1455871c0_46 s_1401044c0_39
#define s_1455871c0_47 s_14031bc70_0
#define s_1455871c0_48 s_140003340_34
#define s_1455871c0_49 s_140050480_35
#define s_1455871c0_51 s_144fb6560_32
#define s_1455871c0_53 s_140905220_2
#define s_1455871c0_55 s_140905220_2

struct s_1455871c0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_35) == 20, "");
struct s_1455871c0_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_36) == 204, "");
struct s_1455871c0_38 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_38) == 204, "");
struct s_1455871c0_41 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_41) == 160, "");
struct s_1455871c0_52 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_52) == 168, "");
struct s_1455871c0_54 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455871c0_54) == 168, "");

struct s_14005c4d0_0;

int8_t sub_1455871c0(struct s_1455871c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
