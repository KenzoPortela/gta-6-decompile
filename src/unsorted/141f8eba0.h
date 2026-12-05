#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f8eba0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[268];
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[96];
    uint64_t f0x17c_64;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[480];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[76];
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8eba0_32) == 972, "");

extern uint64_t g_148d7aa88;

uint64_t sub_141f8eba0(void);

#ifdef __cplusplus
}
#endif
