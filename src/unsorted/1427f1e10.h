#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f1f10_34 s_140001830_35
#define s_1427f1f10_35 s_140150ab0_32
#define s_1427f1f10_36 s_140150ab0_32
#define s_1427f1f10_37 s_140014c60_34
#define s_1427f1f10_41 s_140001830_35
#define s_1427f1f10_42 s_140150ab0_32
#define s_1427f1f10_43 s_140150ab0_32
#define s_1427f1f10_44 s_140014c60_34

struct s_1427f1e30_0 {
    uint8_t _pad_0x0[3048];
    uint64_t f0xbe8_64;
    uint64_t f0xbf0_64;
    uint8_t _pad_0xbf8[24];
    uint64_t f0xc10_64;
    uint64_t f0xc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1e30_0) == 3104, "");
struct s_1427f1e30_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1e30_32) == 552, "");
struct s_1427f1e30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1e30_33) == 24, "");
struct s_1427f1e30_34 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1e30_34) == 584, "");
struct s_1427f1e30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1e30_35) == 24, "");
struct s_1427f1f10_0 {
    uint8_t _pad_0x0[3032];
    uint64_t f0xbd8_64;
    uint64_t f0xbe0_64;
    uint64_t f0xbe8_64;
    uint64_t f0xbf0_64;
    uint8_t _pad_0xbf8[16];
    uint64_t f0xc08_64;
    uint64_t f0xc10_64;
    uint64_t f0xc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_0) == 3104, "");
struct s_1427f1f10_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_32) == 560, "");
struct s_1427f1f10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_33) == 41, "");
struct s_1427f1f10_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_38) == 24, "");
struct s_1427f1f10_39 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_39) == 592, "");
struct s_1427f1f10_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_40) == 41, "");
struct s_1427f1f10_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1f10_45) == 24, "");

struct class_1463153c0;
struct s_1427f1e30_0;
struct s_1427f1f10_0;

void sub_1427f1e10(struct class_1463153c0 *a1, uint32_t a2);
uint64_t sub_1427f1e30(struct s_1427f1e30_0 *a1);
void sub_1427f1f10(struct s_1427f1f10_0 *a1);

#ifdef __cplusplus
}
#endif
