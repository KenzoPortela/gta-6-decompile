#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458e37b0_0 s_1400016d0_33
#define s_1458e37b0_1 s_142d7b790_1
#define s_1458e37b0_32 s_140001830_35
#define s_1458e3960_0 s_140003fc0_0
#define s_1458e3a60_0 s_1458e3960_0
#define s_1458e3960_32 s_140001550_32
#define s_1458e3960_33 s_140003a10_33
#define s_1458e3960_34 s_140003fc0_33
#define s_1458e3a60_32 s_140001550_32
#define s_1458e3a60_33 s_140003fc0_33
#define s_1458e3a60_34 s_140003a10_33

struct s_1458e38b0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e38b0_0) == 149, "");
struct s_1458e3910_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e3910_0) == 110, "");
struct s_1458e3960_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[80];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[33];
            uint64_t f0x8d_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458e3960_1) == 149, "");

struct s_1400016d0_33;
struct s_142d7b790_1;
struct s_1458e38b0_0;
struct s_1458e3910_0;
struct s_140003fc0_0;
struct s_1458e3960_1;
struct s_140003fc0_0;

void sub_1458e37b0(struct s_1458e37b0_0 *a1, struct s_1458e37b0_1 *a2, uint64_t a3, float a4, uint64_t a5);
struct s_1458e38b0_0 *sub_1458e38b0(struct s_1458e38b0_0 *a1);
uint128_t sub_1458e3910(struct s_1458e3910_0 *a1);
void sub_1458e3960(struct s_1458e3960_0 *a1, struct s_1458e3960_1 *a2);
void sub_1458e3a60(struct s_1458e3a60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
