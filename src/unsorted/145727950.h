#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457279c0_1 s_1406d2d80_0
#define s_145727c00_2 s_1406d2d80_0
#define s_1457279c0_32 s_1406d3150_0
#define s_145727c00_32 s_1406d3150_0
#define s_145727960_32 s_140001550_32
#define s_145727960_33 s_140003a10_33
#define s_145727960_34 s_140003fc0_33
#define s_1457279c0_0 s_140005030_32
#define s_1457279c0_33 s_140040120_33
#define s_145727b30_0 s_1400682f0_33
#define s_145727b30_32 s_140001550_32
#define s_145727b30_34 s_14375aa60_32
#define s_145727b30_35 s_140003a10_33
#define s_145727c00_33 s_140fcb500_37
#define s_145727c00_34 s_140fcb500_37

struct s_145727aa0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[222];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
            uint8_t _pad1_0x22[222];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145727aa0_1) == 276, "");
struct s_145727b30_33 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[40];
    uint32_t f0x8c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145727b30_33) == 2244, "");

struct class_146505a00;
struct s_140005030_32;
struct s_1406d2d80_0;
struct s_145727aa0_1;
struct s_1400682f0_33;
struct s_1406d2d80_0;

int32_t sub_145727950(struct s_1457279c0_0 *a1, struct s_1457279c0_1 *a2);
void *class_146509520__vf26(uint64_t a1, void *a2);
int32_t sub_1457279c0(struct s_1457279c0_0 *a1, struct s_1457279c0_1 *a2);
void *sub_145727b30(struct s_145727b30_0 *a1, void *a2);
int32_t sub_145727c00(void *a1, uint32_t a2, struct s_145727c00_2 *a3);

#ifdef __cplusplus
}
#endif
