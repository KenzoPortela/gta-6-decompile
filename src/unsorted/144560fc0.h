#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144561220_0 s_140745f30_0
#define s_144561080_1 s_140196350_32
#define s_144561080_34 s_140481920_32
#define s_144561080_35 s_14000c2f0_34
#define s_144561220_32 s_140003ab0_36
#define s_144561220_33 s_140050480_35
#define s_144561310_32 s_140003ab0_36

struct s_144561080_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561080_32) == 24, "");
struct s_144561080_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561080_33) == 64, "");
struct s_144561080_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561080_36) == 104, "");
struct s_144561220_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561220_1) == 40, "");
struct s_144561270_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561270_0) == 116, "");
struct s_144561310_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144561310_33) == 112, "");

struct class_146630d80;
struct class_146632e50;
struct class_146632ea0;
struct s_140196350_32;
struct s_144561220_1;
struct s_144561270_0;

extern const uint8_t g_146630d80[];

void sub_144561220(struct class_146630d80 *a1, struct s_144561220_1 *a2);
void sub_144561270(struct s_144561270_0 *a1);
void sub_1445613d0(struct class_146630d80 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
