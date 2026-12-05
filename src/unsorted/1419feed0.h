#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419feed0_32 s_140001550_32
#define s_1419feed0_33 s_140003a10_33
#define s_1419feed0_34 s_140003fc0_33
#define s_1419feed0_35 s_140003a10_33

struct s_1419feed0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419feed0_0) == 96, "");

struct s_1419feed0_0;

void sub_1419feed0(struct s_1419feed0_0 *a1);

#ifdef __cplusplus
}
#endif
