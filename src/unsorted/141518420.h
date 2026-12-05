#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141518430_32 s_140001550_32
#define s_141518430_33 s_140003a10_33
#define s_141518430_34 s_14001a000_35
#define s_141518430_35 s_140003a10_33
#define s_141518430_37 s_140040120_33
#define s_141518430_38 s_1400095e0_32
#define s_141518430_39 s_140032130_34
#define s_141518430_40 s_1402452f0_33
#define s_141518430_41 s_140123730_33
#define s_141518430_42 s_140001550_33
#define s_141518430_43 s_140038110_0
#define s_141518430_45 s_1405ff5b0_37

struct s_141518430_36 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518430_36) == 21, "");
struct s_141518430_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[252];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518430_44) == 264, "");
struct s_141518430_46 {
    uint8_t _pad_0x0[2168];
    uint64_t f0x878_64;
    uint8_t _pad_0x880[24];
    uint32_t f0x898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518430_46) == 2204, "");

extern uint32_t g_146add8e4;
extern uint8_t g_14849bca0[];
extern uint8_t g_14849c037;
extern uint8_t g_14849fdf0[];
extern uint8_t g_14849fdf4[];
extern uint32_t g_1484a08e0;
extern v128_t g_1484a09e0;
extern uint8_t g_1484a1025;
extern uint32_t g_1484a1028;
extern uint8_t g_1484a35b0[];
extern uint8_t g_1484a35d0[];
extern uint64_t g_1484a35f0;
extern uint8_t g_1484a35f8[];
extern uint8_t g_1484a35f9;
extern uint8_t g_1484a35fa;
extern uint8_t g_1484a35fb;
extern uint8_t g_1484a35fc;
extern uint8_t g_1484a35fd;
extern uint8_t g_1484c1d00[];
extern uint8_t g_1484c1de8[];
extern uint8_t g_1484c1df0[];
extern uint8_t g_1484c1dfe[];
extern uint8_t g_1484c1e20[];
extern uint8_t g_1484c1e40[];
extern uint8_t g_1484c1e60[];
extern uint8_t g_1484c1e68[];
extern uint8_t g_1484c1e6c[];
extern uint8_t g_1484c1e70[];
extern uint8_t g_1484c1f38[];
extern uint8_t g_1484c1f45[];
extern uint8_t g_1484c1f60[];
extern uint8_t g_1484c1fe0[];
extern uint8_t g_1484c57d0[];
extern uint8_t g_1484c58ac[];
extern uint8_t g_1484c58fc[];
extern uint8_t g_1484c5900[];
extern uint8_t g_1484c5904[];
extern uint8_t g_1484c5908[];
extern uint8_t g_1484c590b[];
extern uint8_t g_1484c590c[];
extern uint8_t g_148871f48[];
extern uint8_t g_148871f68[];
extern uint8_t g_148871f80[];
extern uint8_t g_148871fbe[];
extern uint8_t g_148871fbf[];
extern uint8_t g_148871fc0[];
extern uint8_t g_148871fc2[];
extern uint8_t g_148872288[];
extern uint8_t g_14887228c[];
extern uint8_t g_148872294[];
extern uint8_t g_1488722b8[];
extern uint8_t g_148872308[];
extern uint32_t g_14ab4915c;

int8_t sub_141518420(void);
void sub_141518430(void);

#ifdef __cplusplus
}
#endif
