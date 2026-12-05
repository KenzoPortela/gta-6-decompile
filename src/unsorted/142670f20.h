#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142671110_32 s_1419d5110_0
#define s_142671110_33 s_1419d5110_0
#define s_142670f60_32 s_14003afa0_32
#define s_142671110_34 s_1401338a0_32

struct s_142670f60_33 {
    uint8_t _pad_0x0[6969];
    uint8_t f0x1b39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142670f60_33) == 6970, "");

extern uint8_t g_1476d55c8;
extern uint64_t g_1476d57b7;
extern uint64_t g_1476d5bd0;
extern uint64_t g_1476d5be0;
extern uint8_t g_14875b6c0[];

int8_t sub_142670f20(void);
int8_t sub_142670f40(void);
void sub_142670f60(uint32_t a1);
__regs_t sub_142671110(uint32_t a1);
void sub_142671930(void);

#ifdef __cplusplus
}
#endif
