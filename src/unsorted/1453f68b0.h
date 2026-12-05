#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f68b0_1 s_140005a50_0
#define s_1453f68b0_3 s_14005d3e0_1
#define s_1453f68b0_33 s_140003730_35
#define s_1453f68b0_34 s_1400065c0_32
#define s_1453f68b0_35 s_1400065c0_32
#define s_1453f68b0_36 s_1400065c0_32
#define s_1453f68b0_37 s_1400065c0_32
#define s_1453f68b0_39 s_140003730_35

struct s_1453f68b0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[36];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[24];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f68b0_32) == 232, "");
struct s_1453f68b0_38 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f68b0_38) == 232, "");

struct s_140005a50_0;
struct s_14005d3e0_1;

uint64_t sub_1453f68b0(void *a1, struct s_1453f68b0_1 *a2, uint32_t a3, struct s_1453f68b0_3 *a4);

#ifdef __cplusplus
}
#endif
