#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416de6a0_1 s_1400016d0_33
#define s_1416de6a0_2 s_1400016d0_33
#define s_1416deaf0_0 s_1400016d0_33
#define s_1416deb60_0 s_1400016d0_33
#define s_1416de6a0_34 s_140a3b8f0_50
#define s_1416de6a0_35 s_14041ab70_35
#define s_1416de6a0_36 s_140118cb0_49
#define s_1416de6a0_37 s_1401ee740_32
#define s_1416de6a0_38 s_140500370_38
#define s_1416deb60_32 s_1403ea020_36
#define s_1416deb60_33 s_1400095e0_32
#define s_1416deb60_34 s_140001440_34

struct s_1416de6a0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[5];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de6a0_32) == 66, "");
struct s_1416de6a0_33 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de6a0_33) == 6288, "");
struct s_1416deaf0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[52359];
    uint64_t f0xcc98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416deaf0_33) == 52384, "");
#define s_1416deaf0_32 class_1463e5de0
#define s_1416de6a0_0 class_14665a4f0

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1416de6a0(struct class_14665a4f0 *a1, struct s_1416de6a0_1 *a2, struct s_1416de6a0_2 *a3, void *a4);
int8_t sub_1416deaf0(struct s_1416deaf0_0 *a1, uint32_t a2);
int32_t sub_1416deb60(struct s_1416deb60_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
