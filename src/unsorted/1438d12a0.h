#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d16b0_32 s_140006c10_32
#define s_1438d18c0_32 s_1401338a0_32

struct s_1438d12a0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d12a0_0) == 104, "");
struct s_1438d16b0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d16b0_34) == 96, "");
#define s_1438d12a0_32 class_146628a10
#define s_1438d12a0_33 class_146628a10
#define s_1438d12a0_34 class_146628a10
#define s_1438d12a0_35 class_146628a10
#define s_1438d16b0_33 class_146628a10
#define s_1438d16b0_35 class_146628a10

struct s_1438d12a0_0;

extern uint64_t g_14908ff60;
extern uint64_t g_14908ff68;
extern uint64_t g_14908ff70;

void sub_1438d12a0(struct s_1438d12a0_0 *a1);
void sub_1438d16b0(uint32_t a1);
uint64_t sub_1438d18c0(void);
void sub_1438d1920(void);
uint64_t sub_1438d19c0(void);

#ifdef __cplusplus
}
#endif
