#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e699c0_33 s_140003ab0_36

struct s_144e699c0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e699c0_32) == 216, "");

extern uint32_t g_148982274;
extern uint32_t g_14898227c;

uint64_t sub_144e699c0(void);

#ifdef __cplusplus
}
#endif
