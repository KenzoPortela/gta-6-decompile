#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e777e0_32 s_1400df830_33
#define s_141e777e0_34 s_1400ba990_41
#define s_141e777e0_35 s_140003ab0_36

struct s_141e777e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e777e0_33) == 19, "");

extern uint8_t g_14765a648[];
extern uint64_t g_14765a650;
extern uint64_t g_147b97548;
extern uint8_t g_1491ac9fa;

void sub_141e777e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
