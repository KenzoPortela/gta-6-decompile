#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141518340_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[5];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518340_32) == 106, "");

extern uint64_t g_149c3b600;
extern uint64_t g_149c3b620;
extern uint16_t g_149c3b628;

void sub_141518330(void);
void sub_141518340(void);

#ifdef __cplusplus
}
#endif
