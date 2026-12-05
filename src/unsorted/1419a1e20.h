#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a1e20_33 s_1400019e0_34
#define s_1419a1f00_32 s_140001550_32
#define s_1419a1f00_33 s_140003a10_33
#define s_1419a1f00_34 s_140003fc0_33
#define s_1419a1f00_35 s_1400019e0_34
#define s_1419a1f00_36 s_1400019e0_34

struct s_1419a1f00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[56];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[32];
            uint64_t f0xc4_64;
            uint8_t _pad_0xcc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[203];
            uint32_t f0xcb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1f00_0) == 207, "");
struct s_1419a1f00_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1f00_1) == 84, "");
#define s_1419a1e20_32 class_146628a10

struct s_1419a1f00_0;
struct s_1419a1f00_1;

extern uint32_t g_147bb7df4;
extern uint32_t g_149df7390;
extern uint64_t g_149df7398;
extern uint32_t g_149df73a8;
extern uint64_t g_149df73b0;
extern uint8_t g_149df7490[];
extern uint64_t g_149df7498;
extern uint8_t g_149df75a0[];
extern uint64_t g_149df75a8;

void sub_1419a1e20(void *a1, struct s_1419a1f00_1 *a2);
struct s_1419a1f00_0 *sub_1419a1f00(struct s_1419a1f00_0 *a1, struct s_1419a1f00_1 *a2);

#ifdef __cplusplus
}
#endif
