#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a9a60_32 s_1400016d0_33
#define s_1426a9a60_33 s_1400016d0_33
#define s_1426a9eb0_32 s_1400016d0_33
#define s_1426a9ff0_1 s_1400016d0_33
#define s_1426a9a60_2 s_140886cc0_0
#define s_1426a9eb0_2 s_140886cc0_0
#define s_1426a9a00_32 s_140001440_32
#define s_1426a9a60_34 s_1400019e0_34
#define s_1426a9a60_35 s_140001440_34
#define s_1426a9a60_36 s_1400019e0_34
#define s_1426a9a60_37 s_140001440_34
#define s_1426a9d20_1 s_140001440_32
#define s_1426a9d60_1 s_1400189b0_35
#define s_1426a9d60_32 s_140002320_36
#define s_1426a9e30_32 s_140001440_32
#define s_1426a9eb0_33 s_1400019e0_34
#define s_1426a9eb0_34 s_140001440_34
#define s_1426a9ff0_32 s_140001440_34
#define s_1426a9ff0_33 s_14006abe0_32
#define s_1426a9ff0_34 s_14011ca70_16
#define s_1426a9ff0_35 s_140051d40_34
#define s_1426a9ff0_36 s_1403d1c40_34
#define s_1426aa1b0_32 s_140051d40_34
#define s_1426aa200_1 s_140001440_32
#define s_140872830_2 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33

struct s_1426a9a60_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[56];
    uint8_t f0x16c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a9a60_1) == 365, "");
struct s_1426a9d60_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[30];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a9d60_0) == 275, "");
struct s_1426a9eb0_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[48];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[80];
    uint8_t f0x16c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a9eb0_1) == 365, "");

struct class_146267f60;
struct class_1462684d0;
struct class_1463b7370;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140886cc0_0;
struct s_140001440_32;
struct s_1426a9d60_0;
struct s_1400189b0_35;
struct s_140886cc0_0;
struct s_1400016d0_33;
struct s_140001440_32;

extern const uint8_t g_1462684d0[];
extern uint32_t g_1477b2d4c;
extern uint32_t g_1477b2d60;
extern uint32_t g_1477b2d64;
extern uint32_t g_1477b2dfc;
extern uint32_t g_1477b2e04;
extern uint32_t g_1477b2e18;
extern uint32_t g_1477b2e1c;
extern uint32_t g_1477b8f04;
extern uint32_t g_1477b8f0c;
extern uint32_t g_1477b8f20;
extern uint32_t g_1477b8f24;

int8_t class_146284830__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146284830__vf116(void);
int8_t class_146267f60__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146267f60__vf116(void);
int8_t class_146267f60__vf162(uint64_t a1, struct s_1426a9d20_1 *a2);
int8_t sub_1426a9d60(struct s_1426a9d60_0 *a1, struct s_1426a9d60_1 *a2);
int32_t sub_1426a9e20(void);
void *class_1462684d0__vf99(uint64_t a1, struct s_1426aa200_1 *a2);
int8_t class_1462684d0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_1462684d0__vf116(void);
uint64_t class_1462684d0__vf147(void);

#ifdef __cplusplus
}
#endif
