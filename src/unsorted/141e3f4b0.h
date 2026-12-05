#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e3f4b0_33 s_140040120_33

struct s_141e3f4b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3f4b0_32) == 16, "");
struct s_141e3f4b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3f4b0_34) == 24, "");

extern uint8_t g_147bdf410[];
extern uint32_t g_147bdf414;
extern uint64_t g_147bdf418;
extern uint64_t g_147bdf430;
extern uint8_t g_147bdf438[];
extern uint16_t g_147bdf43a;

void sub_141e3f4b0(void);

#ifdef __cplusplus
}
#endif
