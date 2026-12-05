#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526e5f0_0 s_1401013c0_1
#define s_14526e620_0 s_1401013c0_1
#define s_14526e620_32 s_140437720_33
#define s_14526e620_33 s_140438270_33
#define s_1404381d0_0 s_140001440_32

struct s_14526e620_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1384];
    uint32_t f0x63c_32;
    uint8_t _pad_0x640[96];
    uint32_t f0x6a0_32;
    uint8_t _pad_0x6a4[164];
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526e620_34) == 1872, "");

struct s_140001440_32;
struct s_1401013c0_1;
struct s_1401013c0_1;

int8_t sub_14526e5d0(struct s_14526e5f0_0 *a1, struct s_1404381d0_0 *a2);
int8_t sub_14526e5f0(struct s_14526e5f0_0 *a1);
uint64_t sub_14526e620(struct s_14526e620_0 *a1, struct s_1404381d0_0 *a2);

#ifdef __cplusplus
}
#endif
