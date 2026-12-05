#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db5d10_33 s_140008a30_3

struct s_141db5d10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db5d10_32) == 48, "");

extern uint8_t g_147c845f8[];
extern uint8_t g_147c84600[];
extern uint8_t g_147c84608[];
extern uint32_t g_147c84628;

int8_t sub_141db5d10(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
