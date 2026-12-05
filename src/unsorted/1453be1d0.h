#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453be1d0_34 s_140772170_0
#define s_1453be1d0_33 s_14095e760_2
#define s_1453be1d0_32 s_140001550_33

struct s_1453be1d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2160];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[12];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[2852];
    uint8_t f0x13bc_8;
    uint8_t _pad_0x13bd[3];
    uint64_t f0x13c0_64;
    uint8_t f0x13c8_8;
    uint8_t f0x13c9_8;
    uint8_t f0x13ca_8;
    uint8_t _pad_0x13cb[5];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[552];
    uint32_t f0x1610_32;
    uint8_t _pad_0x1614[12];
    uint64_t f0x1620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453be1d0_0) == 5672, "");

struct s_1453be1d0_0;

extern uint8_t g_14800b064[];

int8_t sub_1453be1d0(struct s_1453be1d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
