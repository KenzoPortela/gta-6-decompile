#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d0cf0_0 s_14025f410_0
#define s_1418d0cf0_32 s_1400dd220_37
#define s_1418d0cf0_34 s_14000bb80_34
#define s_1418d0cf0_36 s_140026960_0
#define s_1418d0cf0_37 s_1402e61b0_35
#define s_1418d0cf0_38 s_1400065c0_32

struct s_1418d0cf0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint16_t f0x66_16;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0cf0_1) == 109, "");
struct s_1418d0cf0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0cf0_35) == 24, "");
#define s_1418d0cf0_33 class_1463e5de0

struct s_14025f410_0;
struct s_1418d0cf0_1;

int32_t sub_1418d0cf0(struct s_1418d0cf0_0 *a1, struct s_1418d0cf0_1 *a2);

#ifdef __cplusplus
}
#endif
