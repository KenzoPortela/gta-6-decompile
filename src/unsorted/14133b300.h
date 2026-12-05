#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133b300_32 s_140309840_32

struct s_14133b300_1 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[40];
    uint16_t f0x8c_16;
    uint8_t _pad_0x8e[3];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b300_1) == 146, "");

struct s_14133b300_1;

int32_t sub_14133b300(uint32_t a1, struct s_14133b300_1 *a2);

#ifdef __cplusplus
}
#endif
