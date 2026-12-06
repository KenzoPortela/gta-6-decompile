#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a4e270_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4e270_1) == 120, "");

struct class_14659e650;
struct s_140bb6ff0_0;
struct s_142a4e270_1;

extern uint64_t g_14696a490;
extern uint8_t g_1469781a4[];
extern uint8_t g_1469781b0[];
extern uint8_t g_1469781b8[];
extern uint8_t g_1469781bc[];
extern uint8_t g_1469781cc[];

uint64_t sub_142a4e1a0(uint64_t a1, uint32_t a2);
uint64_t sub_142a4e1c0(uint64_t a1, uint32_t a2);
uint64_t sub_142a4e1e0(uint64_t a1, uint32_t a2);
uint64_t sub_142a4e200(uint64_t a1, uint32_t a2);
struct class_14659e650 *sub_142a4e220(void);
struct s_140bb6ff0_0 *sub_142a4e230(void);
void sub_142a4e260(uint64_t a1, struct s_140bb6ff0_0 *a2);
void sub_142a4e270(uint64_t a1, struct s_142a4e270_1 *a2);
uint64_t sub_142a4e2a0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
