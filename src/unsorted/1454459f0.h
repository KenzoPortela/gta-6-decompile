#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454459f0_0 s_1409eeb60_0
#define s_1454459f0_1 s_140005030_32
#define s_1454459f0_33 s_1400065c0_32
#define s_1454459f0_35 s_1400065c0_32
#define s_1454459f0_36 s_140006c10_32
#define s_1454459f0_37 s_1400065c0_32
#define s_1454459f0_38 s_1400065c0_32
#define s_1454459f0_39 s_142573010_35

struct s_1454459f0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454459f0_32) == 232, "");
struct s_1454459f0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454459f0_34) == 160, "");

struct s_1409eeb60_0;
struct s_140005030_32;

int8_t sub_1454459f0(struct s_1454459f0_0 *a1, struct s_1454459f0_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
