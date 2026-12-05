#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb35c0_33 s_1400189b0_35

struct s_144cb35c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb35c0_32) == 32, "");

extern uint64_t g_14abbd1b0;
extern uint32_t g_14abbd1b4;
extern uint8_t g_14abbd1b8[];
extern uint8_t g_14abbd1c0[];
extern uint8_t g_14abbd1c8[];

void sub_144cb35c0(void);

#ifdef __cplusplus
}
#endif
