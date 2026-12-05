#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad0b10_32 s_1402a8140_32

struct s_145ad09f0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[104];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[120];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[20];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[8];
    uint8_t f0x159_8;
    uint8_t _pad_0x15a[106];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad09f0_0) == 456, "");

struct s_145ad09f0_0;

extern uint32_t g_1484de6bc;
extern uint32_t g_1484de6c0;
extern uint32_t g_1484de6c8;
extern uint32_t g_1484de6cc;
extern uint32_t g_1484de6d4;
extern uint32_t g_1484de6d8;
extern uint32_t g_1484de6e4;
extern uint32_t g_1484de6e8;
extern uint32_t g_1484de6ec;
extern uint32_t g_1484de6f0;
extern uint32_t g_1484de6f4;
extern uint32_t g_1484de6f8;
extern uint32_t g_1484de6fc;
extern uint32_t g_1484de700;
extern uint32_t g_1484de704;
extern uint32_t g_1484de710;
extern uint32_t g_1484de714;
extern uint32_t g_1484de718;
extern uint32_t g_1484de720;
extern uint32_t g_1484de724;
extern uint32_t g_1484de72c;
extern uint32_t g_1484de730;
extern uint32_t g_1484de740;
extern uint32_t g_1484de744;
extern uint32_t g_1484de74c;
extern uint32_t g_1484de750;
extern uint32_t g_1484de758;
extern uint32_t g_1484de75c;

float sub_145ad09f0(struct s_145ad09f0_0 *a1);
void sub_145ad0af0(void);
int32_t sub_145ad0b10(void);
uint128_t sub_145ad0b50(uint128_t a1);

#ifdef __cplusplus
}
#endif
