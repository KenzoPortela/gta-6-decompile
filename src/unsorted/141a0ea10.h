#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0ea40_1 s_1400016d0_33
#define s_141a0ea80_33 s_140001440_34
#define s_1418491b0_0 s_141153750_0

struct s_141a0ea80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t f0x35_8;
            uint8_t _pad_0x36[2];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[1];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[91];
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
            uint8_t _pad1_0x38[16];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0ea80_0) == 180, "");
#define s_141a0ea80_32 class_146628a10
#define s_141a0ea80_34 class_146628a10

struct s_140004b40_0;
struct s_141153750_0;
struct s_1400016d0_33;
struct s_141a0ea80_0;

extern uint32_t g_148ef7d74;

int32_t sub_141a0ea10(struct s_140004b40_0 *a1, struct s_141a0ea80_0 *a2);
void sub_141a0ea40(struct s_1418491b0_0 *a1, struct s_141a0ea40_1 *a2);
int32_t sub_141a0ea80(struct s_141a0ea80_0 *a1);

#ifdef __cplusplus
}
#endif
