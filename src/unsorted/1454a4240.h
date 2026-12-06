#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a4240_2 s_1400095a0_32
#define s_1454a4240_33 s_141bde720_38
#define s_1454a4240_35 s_14005ab20_36
#define s_1454a4240_36 s_14002eb40_36
#define s_1454a4240_37 s_140001830_35
#define s_1454a4240_38 s_140014c20_0

struct s_1454a4240_0 {
    uint8_t _pad_0x0[40256];
    uint32_t f0x9d40_32;
    uint32_t f0x9d44_32;
    uint64_t f0x9d48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4240_0) == 40272, "");
struct s_1454a4240_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4240_32) == 72, "");
struct s_1454a4240_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a4240_34) == 72, "");

struct s_141fb5ea0_0;
struct s_1454a4240_0;
struct s_1400095a0_32;

uint64_t sub_1454a4240(struct s_1454a4240_0 *a1, struct s_141fb5ea0_0 *a2, struct s_1454a4240_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
