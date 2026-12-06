#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144834b30_33 s_1400262f0_0
#define s_144834e20_32 s_140001550_32
#define s_144834e20_33 s_140001550_33
#define s_1448355b0_2 s_1405f85e0_34
#define s_1448355b0_3 s_1405f85e0_34

struct s_144834b30_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834b30_0) == 228, "");
struct s_144834b30_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834b30_32) == 128, "");
struct s_144834eb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[114];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
            uint8_t _pad1_0x24[1];
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[35];
            uint16_t f0x23_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144834eb0_0) == 160, "");

struct s_144834b30_0;
struct s_144834eb0_0;
struct s_1405f85e0_34;
struct s_1405f85e0_34;

extern const uint8_t g_146680960[];
extern const uint8_t g_146680c6c[];
extern const uint8_t g_146680c70[];
extern const uint8_t g_146680c74[];
extern const uint8_t g_146680c78[];
extern v128_t g_149e4ffc0;
extern v128_t g_149e4ffd0;
extern v256_t g_149e4ffe0;
extern v256_t g_149e4fff0;
extern uint32_t g_149e50010;
extern uint64_t g_149e50030;
extern uint64_t g_149e50038;
extern uint64_t g_149e50040;
extern uint64_t g_149e50048;
extern uint64_t g_149e50050;
extern uint64_t g_149e50058;
extern uint64_t g_149e50060;
extern uint64_t g_149e50068;
extern uint64_t g_149e50070;
extern uint64_t g_149e50078;
extern uint64_t g_149e50080;
extern uint64_t g_149e50088;
extern uint64_t g_149e50090;
extern uint64_t g_149e50098;
extern uint64_t g_149e500a0;
extern uint64_t g_149e500a8;
extern uint64_t g_149e500b0;
extern uint64_t g_149e500b8;
extern uint64_t g_149e500c0;
extern uint64_t g_149e500c8;
extern uint64_t g_149e500d0;
extern uint64_t g_149e500d8;
extern uint64_t g_149e500e0;
extern uint64_t g_149e500e8;
extern uint64_t g_149e500f0;
extern uint64_t g_149e500f8;
extern uint64_t g_149e50100;
extern uint64_t g_149e50108;
extern uint64_t g_149e50110;
extern uint64_t g_149e50118;
extern uint8_t g_149e50418[];
extern uint8_t g_149e50428[];
extern uint8_t g_149e50448[];
extern uint8_t g_149e50458[];
extern uint64_t g_149e50470;
extern uint64_t g_149e50478;
extern uint64_t g_149e50480;
extern uint64_t g_149e50488;
extern uint64_t g_149e50490;
extern uint64_t g_149e50498;
extern uint64_t g_149e504a0;
extern uint64_t g_149e504a8;
extern uint64_t g_149e504b0;
extern uint64_t g_149e504b8;
extern uint64_t g_149e504c0;
extern uint64_t g_149e504c8;

int8_t sub_144834b30(struct s_144834b30_0 *a1);
void sub_144834e20(void);
void sub_144834eb0(struct s_144834eb0_0 *a1, uint64_t a2);
void sub_144834f00(void *a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void sub_1448355b0(void *a1, void *a2, struct s_1448355b0_2 *a3, struct s_1448355b0_3 *a4, uint64_t a5, uint64_t a6);
void sub_144835f10(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
void sub_144836120(void *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
uint64_t sub_1448363f0(void);

#ifdef __cplusplus
}
#endif
