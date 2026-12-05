#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173a190_1 s_140008d40_0
#define s_141739c80_33 s_1401cb630_33

struct s_141739c80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739c80_32) == 16, "");
struct s_141739c80_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739c80_34) == 16, "");

struct s_140008d40_0;

extern uint64_t g_14759a600;
extern uint8_t g_14759a620[];
extern uint32_t g_14759a624;
extern uint8_t g_14759a630[];
extern uint8_t g_14759a640[];
extern uint8_t g_14759a648[];
extern uint32_t g_14759d830;
extern uint8_t g_14759d834[];
extern uint8_t g_14759d838[];
extern uint32_t g_14759d83c;
extern uint8_t g_14759d840[];
extern uint8_t g_14759d848[];

void *sub_141739c80(uint32_t a1, uint32_t a2);
void *sub_141739df0(void *a1);
void sub_14173a190(void *a1, struct s_14173a190_1 *a2);

#ifdef __cplusplus
}
#endif
