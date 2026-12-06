#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414f1e80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4100];
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1e80_32) == 4112, "");
struct s_1414f1e80_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4096];
    uint32_t f0x1004_32;
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1e80_33) == 4112, "");

extern uint32_t g_147b98de0;
extern uint8_t g_147b98de7;

uint64_t sub_1414f1e80(uint32_t a1);

#ifdef __cplusplus
}
#endif
