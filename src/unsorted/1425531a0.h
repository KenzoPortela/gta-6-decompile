#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425532d0_0 s_14053a930_33
#define s_1425531a0_0 s_14130fb60_0
#define s_142553340_1 s_14130fb60_2
#define s_1425531a0_33 s_14130fb60_32
#define s_1425533c0_2 s_14130fb60_32
#define s_1425531a0_32 s_14130fb60_34
#define s_1425532f0_1 s_14130fb60_34
#define s_1425533c0_32 s_1425531a0_34
#define s_142553340_0 s_1425532f0_0
#define s_1425533c0_1 s_1425532f0_32
#define s_1425533c0_33 s_1425532f0_33
#define s_1425532f0_35 s_1410164f0_37
#define s_142553340_32 s_140001440_32
#define s_142553340_33 s_1400019e0_34
#define s_143743070_0 s_14003aff0_32

struct s_1425531a0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425531a0_34) == 116, "");
struct s_1425532f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425532f0_0) == 63, "");
struct s_1425532f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425532f0_32) == 24, "");
struct s_1425532f0_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425532f0_33) == 101, "");
struct s_1425532f0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425532f0_34) == 1096, "");

struct s_14130fb60_0;
struct s_14053a930_33;
struct s_1425532f0_0;
struct s_14130fb60_34;
struct s_1425532f0_0;
struct s_14130fb60_2;
struct s_1425532f0_32;
struct s_14130fb60_32;
struct s_14003aff0_32;

int32_t sub_1425531a0(struct s_1425531a0_0 *a1, void *a2, uint8_t a3, struct s_142553340_1 *a4);
uint64_t sub_1425532d0(struct s_1425532d0_0 *a1);
void sub_1425532f0(struct s_1425532f0_0 *a1, struct s_1425532f0_1 *a2, uint64_t a3);
uint64_t sub_142553340(struct s_142553340_0 *a1, struct s_142553340_1 *a2);
void sub_1425533c0(struct s_143743070_0 *a1, struct s_1425533c0_1 *a2, struct s_1425533c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
