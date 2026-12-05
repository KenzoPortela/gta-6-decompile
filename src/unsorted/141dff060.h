#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dff060_0 s_14133a950_0
#define s_141dff060_34 s_1414d88e0_0
#define s_141dff060_32 s_1400095e0_32
#define s_141dff060_33 s_140061300_0

struct s_141dff060_35 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[15];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dff060_35) == 64, "");

struct s_14133a950_0;

extern const v256_t g_14615bbc0;

uint64_t sub_141dff060(struct s_141dff060_0 *a1);

#ifdef __cplusplus
}
#endif
