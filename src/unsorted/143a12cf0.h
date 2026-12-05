#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a12cf0_1 s_14035ca10_32
#define s_143a12cf0_0 s_1417642e0_57
#define s_143a12cf0_3 s_140006d10_37
#define s_143a12cf0_41 s_1406894d0_44
#define s_143a12cf0_42 s_140003c30_33
#define s_143a12cf0_43 s_140006c10_32

struct s_143a12cf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_32) == 48, "");
struct s_143a12cf0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_33) == 48, "");
struct s_143a12cf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_34) == 120, "");
struct s_143a12cf0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_35) == 40, "");
struct s_143a12cf0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_36) == 120, "");
struct s_143a12cf0_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_37) == 40, "");
struct s_143a12cf0_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_38) == 120, "");
struct s_143a12cf0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_39) == 17, "");
struct s_143a12cf0_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12cf0_40) == 40, "");

struct s_1417642e0_57;
struct s_14035ca10_32;
struct s_140006d10_37;

uint64_t sub_143a12cf0(struct s_143a12cf0_0 *a1, struct s_143a12cf0_1 *a2, uint64_t a3, struct s_143a12cf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
