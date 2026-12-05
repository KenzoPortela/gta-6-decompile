#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bea5b0_42 s_140034e90_1
#define s_141beae30_1 s_140034e90_1
#define s_141bea5b0_32 s_14010ab40_32
#define s_141bea5b0_33 s_14010ab40_32
#define s_141beae70_0 s_1415fe650_0
#define s_141bea5b0_34 s_140014250_35
#define s_141bea5b0_35 s_140051bc0_1
#define s_141bea5b0_37 s_140003fc0_36
#define s_141bea5b0_38 s_140003fc0_36
#define s_141bea5b0_39 s_140003fc0_36
#define s_141bea5b0_41 s_14001de10_33
#define s_141bea5b0_45 s_140f6c490_2
#define s_141bea5b0_46 s_14029af50_1
#define s_141bea5b0_48 s_1414d87f0_33
#define s_141bea5b0_49 s_140014250_35
#define s_141bea5b0_50 s_1406f96b0_32
#define s_1410eb190_16 s_140034e90_1

struct s_141bea5b0_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[28];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[3];
    uint8_t f0x107_8;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
    uint8_t f0x148_8;
    uint8_t f0x149_8;
    uint8_t f0x14a_8;
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bea5b0_36) == 332, "");
struct s_141bea5b0_40 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bea5b0_40) == 15160, "");
struct s_141bea5b0_47 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bea5b0_47) == 56, "");
#define s_141bea5b0_44 class_146696f80
#define s_141bea5b0_43 class_146699020

struct class_146697940;
struct s_1410eb190_0;
struct s_140034e90_1;
struct s_140034e90_1;
struct s_1415fe650_0;

extern const v256_t g_1461820c0;

struct s_1410eb190_16 *sub_141beae30(struct s_1410eb190_0 *a1, struct s_141beae30_1 *a2);
int32_t sub_141beae70(struct s_141beae70_0 *a1);

#ifdef __cplusplus
}
#endif
