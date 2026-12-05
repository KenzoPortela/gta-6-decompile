#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144c460_32 s_140073030_34
#define s_14144c460_33 s_140007210_32
#define s_14144c460_36 s_1401514d0_33
#define s_14144c540_0 s_14001b020_1

struct s_14144c460_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c460_34) == 24, "");
struct s_14144c460_35 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c460_35) == 250, "");

struct class_1465425e0;
struct s_14001b020_1;

extern uint32_t g_1492e0a20;

struct s_14144c540_0 *sub_14144c540(struct s_14144c540_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
