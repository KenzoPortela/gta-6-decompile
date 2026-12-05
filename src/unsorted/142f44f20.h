#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f44f20_0 s_140196350_32

struct s_142f44f20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f44f20_32) == 48, "");

struct s_140196350_32;

extern uint32_t g_14a94b734;
extern uint8_t g_14a94b738[];

struct s_142f44f20_0 *sub_142f44f20(struct s_142f44f20_0 *a1);

#ifdef __cplusplus
}
#endif
