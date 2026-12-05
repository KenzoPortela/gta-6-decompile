#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cab60_1 s_14001b020_1

struct s_1451ca070_0 {
    uint8_t _pad_0x0[796];
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[40];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[40];
    uint32_t f0x374_32;
    uint8_t _pad_0x378[40];
    uint32_t f0x3a0_32;
    uint8_t _pad_0x3a4[12];
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[73960];
    uint32_t f0x124bc_32;
    uint8_t _pad_0x124c0[40];
    uint32_t f0x124e8_32;
    uint8_t _pad_0x124ec[40];
    uint32_t f0x12514_32;
    uint8_t _pad_0x12518[40];
    uint32_t f0x12540_32;
    uint8_t _pad_0x12544[40];
    uint32_t f0x1256c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ca070_0) == 75120, "");

struct s_1451ca070_0;
struct s_14001b020_1;

extern const uint8_t g_146681b10[];

float sub_1451ca070(struct s_1451ca070_0 *a1);
void sub_1451cab60(void *a1, struct s_1451cab60_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
