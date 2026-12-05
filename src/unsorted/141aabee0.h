#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aabee0_32 s_140001550_32
#define s_141aabee0_34 s_14005d3e0_42
#define s_141aabee0_35 s_140003ab0_36
#define s_141aabee0_36 s_140003a10_33
#define s_141aabee0_37 s_140003a10_33
#define s_141aac590_0 s_140005030_32
#define s_141aac590_32 s_140036ff0_33
#define s_141aac590_33 s_14004d0b0_0

struct s_141aabee0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aabee0_38) == 12, "");
#define s_141aabee0_33 class_1463245e0

struct s_140005030_32;

extern uint32_t g_146ab6734;
extern uint8_t g_147f56e60[];
extern uint8_t g_147f56ea0[];
extern uint8_t g_147f5a714[];
extern uint8_t g_147f5a724[];
extern uint8_t g_147f5a72c[];
extern uint8_t g_147f5a730[];
extern uint8_t g_147f5a750[];

void sub_141aabee0(void);
uint64_t sub_141aac530(void *a1);
void sub_141aac540(void);
uint64_t sub_141aac550(void *a1);
int8_t sub_141aac590(struct s_141aac590_0 *a1);

#ifdef __cplusplus
}
#endif
