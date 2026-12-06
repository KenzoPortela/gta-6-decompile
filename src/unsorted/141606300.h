#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141606300_33 s_1401decb0_36
#define s_141606300_36 s_1401decb0_37
#define s_141606300_34 s_140fa42d0_0
#define s_141606300_38 s_140fa42d0_0
#define s_141606670_1 s_140fa42d0_0
#define s_141606670_32 s_140fa4330_32
#define s_141606670_33 s_140fa4330_33
#define s_141606300_35 s_141319fb0_0
#define s_141606300_39 s_140014250_35
#define s_141606300_40 s_140096f50_37
#define s_141606560_0 s_141125740_34
#define s_141606560_1 s_1400095e0_32
#define s_141606560_32 s_14022c3e0_34
#define s_141606560_33 s_140051d40_34
#define s_141606560_35 s_14022c3e0_34
#define s_141606670_34 s_140014c20_0
#define s_141606670_35 s_14001b020_1

struct s_141606300_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606300_0) == 72, "");
struct s_141606300_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[1];
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606300_32) == 166, "");
struct s_141606300_37 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[80];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606300_37) == 408, "");
struct s_141606560_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606560_34) == 72, "");
struct s_141606670_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[20];
    uint16_t f0x1a4_16;
    uint8_t _pad_0x1a6[599];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606670_0) == 1022, "");

struct s_141606300_0;
struct s_141125740_34;
struct s_1400095e0_32;
struct s_141606670_0;
struct s_140fa42d0_0;

extern uint8_t g_147528e46[];
extern uint8_t g_147528e48[];
extern uint32_t g_147528e68;

uint64_t sub_141606300(struct s_141606300_0 *a1, uint8_t a2, uint64_t a3);
int32_t sub_141606560(struct s_141606560_0 *a1, struct s_141606560_1 *a2);
uint64_t sub_141606670(struct s_141606670_0 *a1, struct s_141606670_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
