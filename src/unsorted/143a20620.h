#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a20620_32 s_140337170_32
#define s_143a20620_33 s_140337170_32
#define s_143a20ad0_34 s_1406eb740_2
#define s_143a20ad0_35 s_1406eb740_2
#define s_143a20930_0 s_140006c10_32
#define s_143a20930_32 s_140001550_32
#define s_143a20930_33 s_14001a000_35
#define s_143a20930_34 s_140003a10_33
#define s_143a20930_35 s_140003a10_33
#define s_143a20930_36 s_1400cacd0_33
#define s_143a20ad0_32 s_1401f48c0_37
#define s_143a20ad0_33 s_1401f48c0_37
#define s_143a20d00_32 s_1400bf940_32

struct s_143a20620_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20620_34) == 32, "");

struct s_140006c10_32;

extern uint8_t g_14ab56088[];
extern uint64_t g_14ab56108;
extern uint64_t g_14ab56110;

void sub_143a20620(void);
void sub_143a20930(struct s_143a20930_0 *a1, uint64_t a2);
void sub_143a20ad0(uint32_t a1);
void sub_143a20d00(uint32_t a1);
void sub_143a20d70(void);

#ifdef __cplusplus
}
#endif
