#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141804cd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804cd0_32) == 24, "");

extern uint8_t g_1499d1f10[];
extern uint8_t g_1499d1f20[];
extern uint8_t g_1499d1f28[];
extern uint8_t g_1499d1f30[];
extern uint8_t g_1499d200c[];
extern uint8_t g_1499d2010[];
extern uint8_t g_1499d2018[];
extern uint8_t g_1499d2120[];
extern uint8_t g_1499d2128[];
extern uint8_t g_1499f6f68[];
extern uint32_t g_1499f6f70;

void sub_141804a60(uint32_t a1);
void sub_141804c90(void *a1);
void sub_141804cd0(uint64_t a1);

#ifdef __cplusplus
}
#endif
