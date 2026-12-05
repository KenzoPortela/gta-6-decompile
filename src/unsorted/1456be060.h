#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456be060_0 s_14041eea0_0
#define s_1456be150_0 s_14041eea0_0
#define s_1456be360_32 s_1406385c0_0
#define s_1456be1c0_0 s_1422b15d0_0
#define s_1456be1c0_32 s_1422b15d0_32
#define s_1456be240_32 s_140003fc0_36
#define s_1456be240_33 s_140003fc0_36
#define s_1456be360_0 s_1400542f0_0

struct s_1456be080_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456be080_0) == 40, "");
struct s_1456be080_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8120];
    uint64_t f0x1fc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456be080_32) == 8136, "");
struct s_1456be240_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[112];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[1];
    uint8_t f0xd9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456be240_0) == 218, "");

struct s_14041eea0_0;
struct s_1456be080_0;
struct s_14041eea0_0;
struct s_1422b15d0_0;
struct s_1456be240_0;
struct s_1400542f0_0;

void sub_1456be060(struct s_1456be060_0 *a1);
void *sub_1456be080(struct s_1456be080_0 *a1);
void sub_1456be150(struct s_1456be150_0 *a1);
void sub_1456be1c0(struct s_1456be1c0_0 *a1, uint8_t a2, uint8_t a3);
uint128_t sub_1456be240(struct s_1456be240_0 *a1);
void sub_1456be330(void *a1);
void sub_1456be350(void *a1);
void sub_1456be360(struct s_1456be360_0 *a1);

#ifdef __cplusplus
}
#endif
