#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423375f0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423375f0_1) == 136, "");

struct class_1461b8300;
struct class_14659e650;
struct s_1423375f0_1;

extern uint64_t g_146867160;
extern uint8_t g_14686a830[];
extern uint8_t g_14686a834[];
extern uint8_t g_14686a838[];
extern uint8_t g_14686a83c[];
extern uint8_t g_14686a840[];
extern uint8_t g_14686a844[];
extern uint8_t g_14686a848[];

uint64_t sub_142337510(uint64_t a1, uint32_t a2);
uint64_t sub_142337530(uint64_t a1, uint32_t a2);
uint64_t sub_142337550(uint64_t a1, uint32_t a2);
uint64_t sub_142337570(uint64_t a1, uint32_t a2);
uint64_t sub_142337590(uint64_t a1, uint32_t a2);
uint64_t sub_1423375b0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461b8300__vf2(void);
void sub_1423375e0(uint64_t a1, struct class_1461b8300 *a2);
uint64_t sub_1423375f0(uint64_t a1, struct s_1423375f0_1 *a2);
uint64_t sub_142337640(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
