#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141876950_32 s_140001550_33
#define s_141876bc0_32 s_14001b020_1

struct s_141876b10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876b10_32) == 21, "");

extern uint64_t g_149e71378;
extern uint8_t g_149e71380[];
extern uint16_t g_149e71382;
extern uint32_t g_14a9f3f68;
extern uint32_t g_14a9f3f6c;
extern uint64_t g_14a9f3f70;
extern uint32_t g_14a9f3f98;

void sub_141876950(uint32_t a1, uint8_t a2, uint8_t a3);
uint64_t sub_141876b10(uint64_t a1, uint64_t a2);
void sub_141876bc0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
