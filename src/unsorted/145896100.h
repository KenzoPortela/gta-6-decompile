#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458961e0_0 s_141399810_0
#define s_1458962c0_0 s_141399810_0
#define s_145896130_0 s_1444f3b00_34
#define s_145896190_1 s_140007210_32
#define s_145896300_32 s_1400189b0_35
#define s_145896370_1 s_140014c20_0
#define s_145896370_32 s_140001440_32
#define s_145896370_33 s_14002fb50_34
#define s_1458963c0_0 s_1403be3f0_0
#define s_1458963c0_32 s_140088aa0_34
#define s_145402560_0 s_1401bd0b0_0

struct s_145896130_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145896130_1) == 92, "");
struct s_1458961d0_0 {
    uint8_t _pad_0x0[805];
    uint8_t f0x325_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458961d0_0) == 806, "");
struct s_145896300_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[616];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[1456];
    uint8_t f0x838_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145896300_0) == 2105, "");
struct s_145896370_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1776];
            uint16_t f0x708_16;
            uint8_t _pad_0x70a[46];
            uint32_t f0x738_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1800];
            uint32_t f0x708_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145896370_0) == 1852, "");

#define s_141ba5240_0 class_1465b4a10
struct class_1465b4a10;
struct s_1401bd0b0_0;
struct s_1444f3b00_34;
struct s_145896130_1;
struct s_140007210_32;
struct s_1458961d0_0;
struct s_141399810_0;
struct s_141399810_0;
struct s_145896300_0;
struct s_145896370_0;
struct s_140014c20_0;
struct s_1403be3f0_0;

uint64_t sub_145896100(struct s_145402560_0 *a1);
void sub_145896120(struct s_1458963c0_0 *a1);
void sub_145896130(struct s_145896130_0 *a1, struct s_145896130_1 *a2);
uint64_t sub_145896190(void *a1, struct s_145896190_1 *a2);
uint64_t sub_1458961a0(struct s_1458961d0_0 *a1);
void sub_1458961d0(struct s_1458961d0_0 *a1);
uint64_t sub_1458961e0(struct s_1458961e0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1458962a0(struct s_141ba5240_0 *a1);
void sub_1458962c0(struct s_1458962c0_0 *a1);
uint64_t sub_145896300(struct s_145896300_0 *a1, void *a2);
uint64_t sub_145896370(struct s_145896370_0 *a1, struct s_145896370_1 *a2);
void sub_1458963c0(struct s_1458963c0_0 *a1);

#ifdef __cplusplus
}
#endif
