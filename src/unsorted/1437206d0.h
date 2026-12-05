#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143720810_0 s_1401b13b0_0
#define s_1437206d0_33 s_140001440_32
#define s_1437206d0_34 s_140102500_35
#define s_1437206d0_35 s_14003aff0_32

struct s_1437206d0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437206d0_1) == 88, "");
struct s_1437206d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[284];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437206d0_32) == 312, "");

struct class_1464f4a90;
struct class_14659e650;
struct s_1437206d0_1;
struct s_1401b13b0_0;

extern uint64_t g_146b949e8;

struct class_14659e650 *class_1464f4a90__vf10(void);
void *sub_143720810(struct s_143720810_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
