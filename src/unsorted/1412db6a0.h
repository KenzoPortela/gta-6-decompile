#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412db6a0_32 s_140001550_33
#define s_1412db6a0_35 s_140001550_33

struct s_1412db6a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db6a0_33) == 16, "");
struct s_1412db6a0_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[2];
    uint16_t f0x222_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db6a0_34) == 548, "");

extern uint32_t g_147129180;
extern uint64_t g_147129190;
extern uint32_t g_1471291a8;
extern uint64_t g_1471291b0;

void sub_1412db6a0(void);

#ifdef __cplusplus
}
#endif
