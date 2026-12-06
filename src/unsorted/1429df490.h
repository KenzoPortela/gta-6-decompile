#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429df490_32 s_140006c10_32

struct s_1429dfa80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429dfa80_0) == 24, "");
#define s_1429df870_32 class_146628a10

struct s_1429dfa80_0;

extern uint64_t g_147bc4f60;
extern uint64_t g_147bc4f68;
extern uint64_t g_147bc4f70;
extern uint8_t g_1492c7428;
extern uint8_t g_1492d7510[];

uint64_t sub_1429df490(uint32_t a1);
void sub_1429df680(void);
void sub_1429df6f0(void);
void sub_1429df820(uint32_t a1);
void sub_1429df870(uint32_t a1);
void sub_1429df9d0(uint32_t a1);
void sub_1429dfa40(uint32_t a1);
void sub_1429dfa80(struct s_1429dfa80_0 *a1);

#ifdef __cplusplus
}
#endif
