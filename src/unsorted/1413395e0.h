#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413395e0_32 s_1400016d0_33
#define s_1413398f0_0 s_1400016d0_33
#define s_1413395e0_33 s_140051d40_34
#define s_1413397d0_32 s_140001440_34
#define s_14026a8d0_0 s_1400016d0_33

struct s_141339860_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339860_0) == 251, "");
struct s_141339860_32 {
    uint8_t _pad_0x0[1043];
    uint8_t f0x413_8;
    uint8_t _pad_0x414[5];
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339860_32) == 1050, "");
struct s_141339860_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[25];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339860_33) == 290, "");
#define s_1413398f0_32 class_1462e6510
#define s_1413398f0_33 class_1463e5de0
#define s_1413395e0_0 class_146660100

struct s_1400016d0_33;
#define s_1413395e0_0 class_146660100
struct class_146660100;
struct s_141339860_0;
struct s_1400016d0_33;

int32_t sub_1413395e0(struct s_1413395e0_0 *a1, struct s_14026a8d0_0 *a2);
uint64_t sub_1413397d0(uint32_t a1, uint8_t a2);
int8_t sub_141339860(struct s_141339860_0 *a1);
int32_t sub_1413398f0(struct s_1413398f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
