#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156afd0_32 s_1406bcc90_0
#define s_14156b060_33 s_140a92bd0_0
#define s_14156b1b0_32 s_1401338a0_32

struct s_14156b060_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b060_32) == 40, "");

struct class_146309680;

extern uint32_t g_14a17e2d4;
extern uint8_t g_14a17e2d8[];
extern uint32_t g_14a4a14d4;
extern uint8_t g_14a4a14e0[];
extern uint8_t g_14a4a14e8[];
extern uint8_t g_14a4a14f0[];
extern uint8_t g_14a4a14f8[];
extern uint8_t g_14a4a1518[];
extern uint8_t g_14a4a1538[];

void sub_14156b060(uint32_t a1);
void sub_14156b0f0(uint32_t a1);
void sub_14156b1b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
