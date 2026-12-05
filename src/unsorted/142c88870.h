#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88870_32 s_140005030_32
#define s_142c88870_33 s_141cffef0_33
#define s_142c88870_34 s_1419667b0_33
#define s_142c88870_35 s_141cffef0_33

struct s_142c88870_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88870_0) == 34, "");

struct s_142c88870_0;

uint64_t sub_142c88870(struct s_142c88870_0 *a1, uint32_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
