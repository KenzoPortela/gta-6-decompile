#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458941a0_0 s_140358f90_0

struct s_145894050_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1092];
    uint32_t f0x470_32;
    uint8_t _pad_0x474[40];
    uint16_t f0x49c_16;
    uint8_t f0x49e_8;
    uint8_t _pad_0x49f[33];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint64_t f0x4d0_64;
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[36];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[72];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[4];
    uint32_t f0x554_32;
    uint8_t f0x558_8;
    uint8_t _pad_0x559[1];
    uint16_t f0x55a_16;
    uint8_t f0x55c_8;
    uint8_t _pad_0x55d[3];
    uint8_t f0x560_8;
    uint8_t _pad_0x561[1];
    uint64_t f0x562_64;
    uint32_t f0x56a_32;
    uint8_t _pad_0x56e[1];
    uint16_t f0x56f_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145894050_0) == 1393, "");
struct s_1458941d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458941d0_0) == 44, "");

struct s_145894050_0;
struct s_140358f90_0;
struct s_1458941d0_0;

extern uint32_t g_14aa444e0;
extern uint32_t g_14aa44a60;
extern uint32_t g_14aa44fe0;
extern uint32_t g_14aa45560;
extern uint32_t g_14aa45ae0;
extern uint32_t g_14aa46060;
extern uint32_t g_14aa465e0;
extern uint32_t g_14aa46b60;

void sub_145893f90(void);
struct s_145894050_0 *sub_145894050(struct s_145894050_0 *a1);
void sub_1458941a0(struct s_1458941a0_0 *a1);
void sub_1458941d0(struct s_1458941d0_0 *a1);

#ifdef __cplusplus
}
#endif
