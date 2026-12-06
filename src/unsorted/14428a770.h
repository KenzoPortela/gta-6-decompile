#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14428add0_34 s_1400ebd90_0
#define s_14428add0_35 s_1400ebd90_33
#define s_14428a770_33 s_14428a770_32
#define s_14428add0_1 s_14428a770_32
#define s_14428a770_35 s_14428a770_34
#define s_14428add0_33 s_14428a770_34
#define s_14428a7d0_36 s_14428a7d0_34
#define s_14428aad0_37 s_14428a7d0_34
#define s_14428a7d0_35 s_140001140_32
#define s_14428a7d0_37 s_14428a7d0_35
#define s_14428aad0_38 s_14428a7d0_35
#define s_14428aad0_33 s_140271470_45
#define s_14428aad0_35 s_140001140_32
#define s_14428aad0_36 s_14428a7d0_32
#define s_14428ad90_33 s_1400065c0_32
#define s_14428adb0_32 s_1400763f0_34
#define s_14500dbc0_1 s_1400ebd90_0

struct s_14428a770_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a770_0) == 24, "");
struct s_14428a770_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a770_32) == 140, "");
struct s_14428a770_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[1856];
    uint32_t f0x768_32;
    uint32_t f0x76c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a770_34) == 1904, "");
struct s_14428a7d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a7d0_0) == 24, "");
struct s_14428a7d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[144];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a7d0_32) == 168, "");
struct s_14428a7d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a7d0_33) == 20, "");
struct s_14428a7d0_34 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[472];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a7d0_34) == 768, "");
struct s_14428aad0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428aad0_0) == 24, "");
struct s_14428aad0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428aad0_32) == 20, "");
struct s_14428aad0_34 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[472];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428aad0_34) == 768, "");
struct s_14428ad90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428ad90_32) == 32, "");
struct s_14428add0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428add0_0) == 44, "");
struct s_14428add0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428add0_32) == 81, "");
struct s_14428b0b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b0b0_0) == 78, "");
struct s_14428b0b0_2 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[210];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b0b0_2) == 252, "");

struct s_14428a770_0;
struct s_14428a7d0_0;
struct s_14428aad0_0;
struct s_14428add0_0;
struct s_14428a770_32;
struct s_14428b0b0_0;
struct s_14428b0b0_2;
struct s_1400ebd90_0;

int16_t sub_14428a770(struct s_14428a770_0 *a1, uint64_t a2, struct s_14428add0_0 *a3);
uint64_t sub_14428a7d0(struct s_14428a7d0_0 *a1);
uint64_t sub_14428aad0(struct s_14428aad0_0 *a1);
void *sub_14428ad90(void *a1, void *a2, uint32_t a3);
void sub_14428adb0(void *a1, void *a2, uint32_t a3, void *a4);
int16_t sub_14428add0(struct s_14428add0_0 *a1, struct s_14428add0_1 *a2);
int16_t sub_14428b0b0(struct s_14428b0b0_0 *a1, struct s_14500dbc0_1 *a2, struct s_14428b0b0_2 *a3);

#ifdef __cplusplus
}
#endif
