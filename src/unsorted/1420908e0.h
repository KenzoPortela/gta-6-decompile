#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420908e0_1 s_1400016d0_33
#define s_1420908e0_37 s_140105560_48
#define s_1420908e0_35 s_1401bc110_34
#define s_1420908e0_36 s_140001440_32
#define s_1420908e0_39 s_1400eeb70_35
#define s_1420908e0_40 s_14056bda0_33

struct s_1420908e0_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[36];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420908e0_32) == 160, "");
struct s_1420908e0_33 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420908e0_33) == 4488, "");
struct s_1420908e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420908e0_34) == 16, "");
struct s_1420908e0_38 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420908e0_38) == 2352, "");
#define s_1420908e0_0 class_1462e6510

#define s_1420908e0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern const uint8_t g_1461789b8[];

void sub_1420908e0(struct s_1420908e0_0 *a1, struct s_1420908e0_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
