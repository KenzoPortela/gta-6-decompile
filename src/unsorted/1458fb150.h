#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fb4b0_0 s_1400016d0_33
#define s_1458fb150_32 s_140003340_34
#define s_1458fb360_0 s_140003fc0_0
#define s_1458fb3e0_0 s_1458fb360_0
#define s_1458fb4b0_32 s_140082b10_32
#define s_1458fb4b0_33 s_140003730_35
#define s_1458fb4b0_34 s_140073030_34
#define s_1458fb4b0_35 s_1402ca680_32
#define s_1458fb4b0_37 s_140080e00_33
#define s_1458fb4b0_39 s_140003730_35

struct s_1458fb360_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb360_1) == 22, "");
struct s_1458fb4b0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb4b0_36) == 24, "");
struct s_1458fb4b0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb4b0_38) == 16, "");

struct s_140003fc0_0;
struct s_1458fb360_1;
struct s_140003fc0_0;
struct s_1400016d0_33;

extern const uint8_t g_1462051e4[];

void sub_1458fb150(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_1458fb1d0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
void sub_1458fb270(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_1458fb350(void *a1, struct s_1458fb360_1 *a2);
uint64_t sub_1458fb360(struct s_1458fb360_0 *a1, struct s_1458fb360_1 *a2);
void sub_1458fb3e0(struct s_1458fb3e0_0 *a1, uint32_t a2);
void *sub_1458fb4b0(struct s_1458fb4b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
