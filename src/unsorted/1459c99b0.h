#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459c99f0_33 s_1416a9910_0
#define s_1459c99b0_0 s_140118cb0_49
#define s_1459c99f0_1 s_1400b1370_33
#define s_1459c99f0_32 s_1400019e0_34
#define s_1459c99f0_34 s_140004ce0_1
#define s_1459c99f0_35 s_1403d55b0_32

struct s_1459c99f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c99f0_0) == 96, "");
struct s_1459c99f0_2 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[155];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459c99f0_2) == 208, "");

struct s_140118cb0_49;
struct s_1459c99f0_0;
struct s_1400b1370_33;
struct s_1459c99f0_2;

void sub_1459c99b0(struct s_1459c99b0_0 *a1, struct s_1459c99f0_2 *a2);
struct s_1459c99f0_0 *sub_1459c99f0(struct s_1459c99f0_0 *a1, struct s_1459c99f0_1 *a2, struct s_1459c99f0_2 *a3);

#ifdef __cplusplus
}
#endif
