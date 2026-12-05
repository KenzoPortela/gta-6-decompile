#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bba730_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bba730_32) == 18, "");

extern uint8_t g_147bc4f18;
extern uint16_t g_147bc4f30;

void sub_141bba720(uint64_t a1, uint8_t a2, uint8_t a3);
void sub_141bba730(uint64_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
