#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bba8e0_0 s_141992b00_0
#define s_145bba520_0 s_141dbfc80_0
#define s_145bba4d0_0 s_145bba3e0_0
#define s_145bbab60_0 s_145bba3e0_0
#define s_145bba3e0_32 s_14003aff0_32
#define s_145bba520_1 s_145bba3e0_32
#define s_145bba4d0_1 s_140040120_33
#define s_145bbab60_1 s_145bba4d0_1
#define s_145bba5c0_0 s_140123730_33
#define s_145bba610_0 s_145bba5c0_0
#define s_145bba5c0_1 s_140040120_33
#define s_145bba610_1 s_145bba5c0_1
#define s_145bba6b0_0 s_140189130_33
#define s_145bba8e0_33 s_14056f5c0_33
#define s_141dbfc80_0 s_140123730_33

struct s_145bba3e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bba3e0_0) == 12, "");
struct s_145bba6b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[496];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[68];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bba6b0_32) == 596, "");
struct s_145bba760_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[80];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint8_t _pad_0xd0[80];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[4];
            uint64_t f0x140_64;
            uint16_t f0x148_16;
            uint8_t _pad_0x14a[6];
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[4];
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[20];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[3];
            uint64_t f0x1a7_64;
            uint8_t _pad_0x1af[14];
            uint8_t f0x1bd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[428];
            uint64_t f0x1ac_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bba760_0) == 446, "");
struct s_145bba8e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bba8e0_32) == 24, "");

struct s_145bba3e0_0;
struct s_145bba3e0_0;
struct s_140040120_33;
struct s_140123730_33;
struct s_14003aff0_32;
struct s_140123730_33;
struct s_140040120_33;
struct s_140123730_33;
struct s_140040120_33;
struct s_140189130_33;
struct s_145bba760_0;
struct s_141992b00_0;
struct s_145bba3e0_0;
struct s_140040120_33;

extern const uint8_t g_146202da0[];
extern const uint8_t g_146202de0[];

void sub_145bba3e0(struct s_145bba3e0_0 *a1);
struct s_145bba4d0_0 *sub_145bba4d0(struct s_145bba4d0_0 *a1, struct s_145bba4d0_1 *a2);
void sub_145bba520(struct s_145bba520_0 *a1, struct s_145bba520_1 *a2);
struct s_145bba5c0_0 *sub_145bba5c0(struct s_145bba5c0_0 *a1, struct s_145bba5c0_1 *a2);
void sub_145bba610(struct s_145bba610_0 *a1, struct s_145bba610_1 *a2);
uint64_t sub_145bba6b0(struct s_145bba6b0_0 *a1);
struct s_145bba760_0 *sub_145bba760(struct s_145bba760_0 *a1);
int8_t sub_145bba8e0(struct s_145bba8e0_0 *a1);
void sub_145bbab60(struct s_145bbab60_0 *a1, struct s_145bbab60_1 *a2);

#ifdef __cplusplus
}
#endif
