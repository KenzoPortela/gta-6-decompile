#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438895b0_38 s_140105560_48
#define s_1438895b0_37 s_1402c2770_0
#define s_1438895b0_33 s_1417bbfe0_0
#define s_1438895b0_35 s_140061300_0
#define s_1438895b0_36 s_140096f50_37
#define s_1438895b0_39 s_140096f50_37

struct s_1438895b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438895b0_0) == 120, "");
struct s_1438895b0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438895b0_32) == 81, "");
struct s_1438895b0_40 {
    uint8_t _pad_0x0[2328];
    uint8_t f0x918_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438895b0_40) == 2329, "");
#define s_1438895b0_34 class_1462e6510

struct s_1438895b0_0;

uint64_t sub_1438895b0(struct s_1438895b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
