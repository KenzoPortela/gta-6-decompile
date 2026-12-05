#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c9ad0_33 s_140034e90_1
#define s_1420c9ad0_2 s_1404c5c30_0
#define s_1420c9ad0_0 s_14129ad60_32
#define s_1420c9ad0_32 s_140052c00_37

struct s_1420c9ad0_1 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[64];
    uint16_t f0x110_16;
    uint16_t f0x112_16;
    uint8_t f0x114_8;
    uint8_t f0x115_8;
    uint8_t _pad_0x116[18];
    uint32_t f0x128_32;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
    uint8_t f0x12e_8;
    uint8_t f0x12f_8;
    uint8_t f0x130_8;
    uint16_t f0x131_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c9ad0_1) == 307, "");

struct s_14129ad60_32;
struct s_1420c9ad0_1;
struct s_1404c5c30_0;

void sub_1420c9ad0(struct s_1420c9ad0_0 *a1, struct s_1420c9ad0_1 *a2, struct s_1420c9ad0_2 *a3);

#ifdef __cplusplus
}
#endif
