#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283f1b0_0 s_1400016d0_33
#define s_14283f5b0_0 s_1400016d0_33
#define s_14283f1b0_32 s_14012ac40_33
#define s_14283f5b0_1 s_1405aa050_34
#define s_14283f5b0_33 s_1400c87d0_33
#define s_14283f5b0_34 s_1405b1e90_0
#define s_14283f5b0_35 s_1405f3eb0_32

struct s_14283f5b0_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[218];
    uint16_t f0x2b20_16;
    uint8_t f0x2b22_8;
    uint8_t _pad_0x2b23[49];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283f5b0_32) == 11099, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1405aa050_34;

extern uint32_t g_14a9ae07c;

int32_t sub_14283f1b0(struct s_14283f1b0_0 *a1, void *a2);
int8_t sub_14283f470(void *a1, void *a2, void *a3, float a4, uint64_t a5);
int8_t sub_14283f520(int32_t a1, uint32_t a2);
int32_t sub_14283f5b0(struct s_14283f5b0_0 *a1, struct s_14283f5b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
