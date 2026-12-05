#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fe7b0_3 s_141196f50_2
#define s_1454fe7b0_32 s_142573010_32
#define s_1454fe7b0_34 s_1454fe7b0_33
#define s_1454fe7b0_35 s_1454fe7b0_33
#define s_1454fe7b0_36 s_1454fe7b0_33
#define s_1454fe7b0_38 s_1400065c0_32
#define s_141196f50_2 s_14005f8f0_1

struct s_1454fe7b0_1 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fe7b0_1) == 84, "");
struct s_1454fe7b0_33 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fe7b0_33) == 44, "");
struct s_1454fe7b0_37 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fe7b0_37) == 160, "");

struct s_1454fe7b0_1;
struct s_14005f8f0_1;

int32_t sub_1454fe7b0(void *a1, struct s_1454fe7b0_1 *a2, uint64_t a3, struct s_1454fe7b0_3 *a4);

#ifdef __cplusplus
}
#endif
