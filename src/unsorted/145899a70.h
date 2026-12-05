#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145899aa0_32 s_140001550_32
#define s_145899aa0_33 s_140003a10_33
#define s_145899aa0_34 s_140003fc0_33

struct s_145899a70_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[8];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145899a70_0) == 22, "");
struct s_145899aa0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[8];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145899aa0_0) == 28, "");

struct s_145899a70_0;
struct s_145899aa0_0;

int8_t sub_145899a70(struct s_145899a70_0 *a1);
struct s_145899aa0_0 *sub_145899aa0(struct s_145899aa0_0 *a1);

#ifdef __cplusplus
}
#endif
