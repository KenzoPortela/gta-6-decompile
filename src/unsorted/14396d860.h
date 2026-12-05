#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14396d860_0 s_140a28b50_0
#define s_14396d860_33 s_1416c61d0_36
#define s_14396d860_34 s_140001440_34
#define s_14396d860_35 s_140001440_32
#define s_14396d860_36 s_140001440_34
#define s_14396d860_37 s_140001440_32

struct s_14396d860_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[100];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[77];
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396d860_32) == 350, "");
#define s_14396d860_1 class_1462e6510

struct s_140a28b50_0;
#define s_14396d860_1 class_1462e6510
struct class_1462e6510;

void sub_14396d860(struct s_14396d860_0 *a1, struct s_14396d860_1 *a2);

#ifdef __cplusplus
}
#endif
