#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549e5f0_0 s_140c341f0_1
#define s_14549e1e0_33 s_14549e1e0_1
#define s_14549e1e0_34 s_14549e1e0_1
#define s_14549e1e0_35 s_14549e1e0_1
#define s_14549e1e0_2 s_14005f8f0_1
#define s_14549e1e0_32 s_142573010_32
#define s_14549e1e0_36 s_1400065c0_32
#define s_14549e1e0_37 s_140006c10_32
#define s_14549e5f0_2 s_14156b060_32
#define s_14549e5f0_32 s_1400065c0_32
#define s_14549e5f0_33 s_1400065c0_32
#define s_140c34390_2 s_140c341f0_1

struct s_14549e1e0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549e1e0_0) == 160, "");
struct s_14549e1e0_1 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549e1e0_1) == 84, "");
struct s_14549e5f0_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549e5f0_1) == 232, "");
struct s_14549eba0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549eba0_0) == 40, "");

struct s_140c341f0_1;
struct s_14549e1e0_0;
struct s_14549e1e0_1;
struct s_14005f8f0_1;
struct s_140c341f0_1;
struct s_14549e5f0_1;
struct s_14156b060_32;
struct s_14549eba0_0;

uint64_t sub_14549e1e0(struct s_14549e1e0_0 *a1, struct s_14549e1e0_1 *a2, struct s_14549e1e0_2 *a3, struct s_140c34390_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint32_t a8);
int8_t sub_14549e5f0(struct s_14549e5f0_0 *a1, struct s_14549e5f0_1 *a2, struct s_14549e5f0_2 *a3);
float sub_14549eba0(struct s_14549eba0_0 *a1);

#ifdef __cplusplus
}
#endif
