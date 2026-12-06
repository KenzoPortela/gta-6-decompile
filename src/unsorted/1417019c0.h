#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141701a00_0 s_1402bc1e0_32
#define s_141701a00_36 s_1402bd670_32
#define s_141701a00_35 s_140596330_39
#define s_141701a00_1 s_1400b5480_35
#define s_141701a00_34 s_1405951c0_32

struct s_1417019c0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417019c0_2) == 24, "");
struct s_1417019c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417019c0_32) == 144, "");
struct s_141701a00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a00_32) == 24, "");
struct s_141701a00_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701a00_33) == 144, "");

struct s_14041fc70_0;
struct s_1417019c0_2;
struct s_1402bc1e0_32;
struct s_1400b5480_35;

uint64_t sub_1417019c0(uint64_t a1, uint64_t a2, struct s_1417019c0_2 *a3, struct s_14041fc70_0 *a4, uint32_t a5, uint64_t a6);
uint64_t sub_141701a00(struct s_141701a00_0 *a1, struct s_141701a00_1 *a2, struct s_14041fc70_0 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
