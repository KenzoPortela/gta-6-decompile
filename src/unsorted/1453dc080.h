#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453dc340_0 s_1453dc080_32
#define s_1453dc340_32 s_1453dc080_33
#define s_1453dc600_32 s_140f64a00_32
#define s_1453dc600_33 s_140f64a00_32
#define s_1453dd100_1 s_140001550_33

struct s_1453dc080_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dc080_32) == 24, "");
struct s_1453dc080_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dc080_33) == 78, "");

struct s_1453dc080_32;
struct s_140001550_33;

extern uint8_t g_14a14c6d8[];
extern uint32_t g_14a14c918;
extern v128_t g_14a14c930;
extern v128_t g_14a14c950;
extern uint32_t g_14a14c96c;
extern uint8_t g_14a14c970[];
extern uint8_t g_14a14d574[];
extern uint8_t g_14a14d580[];
extern uint8_t g_14a151990[];
extern v256_t g_14a1519b0;
extern v256_t g_14a1519d0;
extern uint32_t g_14a15e2e0;

uint64_t sub_1453dc080(void);
uint64_t sub_1453dc340(struct s_1453dc340_0 *a1, void *a2);
void sub_1453dc600(void);
void sub_1453dd100(float a1, struct s_1453dd100_1 *a2);
uint128_t sub_1453dd430(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
