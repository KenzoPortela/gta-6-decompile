#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145930530_32 s_1400016d0_33
#define s_145930850_32 s_1400016d0_33
#define s_145930920_32 s_1400016d0_33
#define s_145930970_34 s_1400016d0_33
#define s_145930ab0_33 s_1400016d0_33
#define s_145930c50_32 s_1400016d0_33
#define s_145930f20_32 s_1400016d0_33
#define s_145930ab0_34 s_1400c9040_32
#define s_145930970_37 s_1401ea720_1
#define s_145930ab0_37 s_140568b30_34
#define s_145930530_33 s_140d5eb60_0
#define s_145930530_34 s_140d5f820_32
#define s_1459307e0_0 s_141148be0_0
#define s_145930970_32 s_141148be0_0
#define s_145930ab0_32 s_141148be0_0
#define s_145930970_36 s_141c418e0_36
#define s_145930530_35 s_140057c80_38
#define s_145930530_36 s_140057c80_38
#define s_145930770_0 s_140f00f50_32
#define s_145930970_33 s_140001440_32
#define s_145930970_35 s_1404a9040_32
#define s_145930ab0_35 s_140014250_35
#define s_145930ab0_36 s_140216230_35
#define s_145930f20_33 s_140014250_35
#define s_145930f20_35 s_14000e2a0_40
#define s_140d5f820_0 s_140d5eb60_0

struct s_145930c50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[364];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[76];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930c50_33) == 488, "");
struct s_145930c50_35 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[7];
    uint8_t f0xbb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930c50_35) == 188, "");
struct s_145930f20_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[444];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930f20_34) == 488, "");
#define s_145930530_0 class_1466503a0
#define s_1459307a0_0 class_1466503a0
#define s_145930850_0 class_1466503a0
#define s_145930890_0 class_1466503a0
#define s_145930920_0 class_1466503a0
#define s_145930970_0 class_1466503a0
#define s_145930ab0_0 class_1466503a0
#define s_145930c50_0 class_1466503a0
#define s_145930f20_0 class_1466503a0
#define s_145933060_0 class_1466503a0
#define s_145930c50_34 class_14667eb80

struct class_1466503a0;
struct s_140d5eb60_0;
struct s_140f00f50_32;
struct s_141148be0_0;
#define s_145930890_0 class_1466503a0
struct class_1466503a0;

extern const uint8_t g_146173768[];
extern const uint8_t g_1463cb698[];
extern const uint8_t g_1463cb6a8[];
extern const uint8_t g_1463cb6b8[];
extern const uint8_t g_1463cb6c8[];
extern const uint8_t g_1463cb6d8[];

void sub_145930530(struct class_1466503a0 *a1);
void sub_145930760(struct s_140d5f820_0 *a1);
void sub_145930770(struct s_145930770_0 *a1, struct class_1466503a0 *a2);
void sub_1459307a0(struct class_1466503a0 *a1, struct s_1459307e0_0 *a2);
void sub_1459307e0(struct s_1459307e0_0 *a1);
void sub_145930850(struct class_1466503a0 *a1);
void sub_145930890(struct s_145930890_0 *a1);
float sub_1459308d0(uint32_t a1);
void sub_145930920(struct class_1466503a0 *a1);
void sub_145930970(struct class_1466503a0 *a1);
uint64_t sub_145930ab0(struct class_1466503a0 *a1);
void sub_145930c50(struct class_1466503a0 *a1);
void sub_145930f20(struct class_1466503a0 *a1);
void sub_145933060(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
