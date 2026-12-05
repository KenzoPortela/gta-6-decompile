#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ddf6c0_0 s_1407cc4d0_0
#define s_141ddf6c0_32 s_140049ac0_32
#define s_141ddf6c0_33 s_14004a9e0_33

struct s_141ddf6c0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddf6c0_34) == 37, "");

struct s_1407cc4d0_0;

extern uint64_t g_146c4fec0;

uint64_t sub_141ddf6c0(struct s_141ddf6c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
