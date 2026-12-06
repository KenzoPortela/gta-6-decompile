#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de7530_32 s_1400095e0_32
#define s_141de7530_34 s_140072420_39
#define s_141de7530_35 s_140007b80_0
#define s_141de7530_36 s_140085e10_32
#define s_141de7530_39 s_140a4e3c0_0
#define s_141de7530_40 s_140a4e3c0_0
#define s_141de7530_41 s_140a4e3c0_0
#define s_141de7530_43 s_1401da720_35
#define s_141de7530_44 s_140003a10_33

struct s_141de7530_33 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[9];
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[22];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de7530_33) == 192, "");
struct s_141de7530_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de7530_37) == 114, "");
struct s_141de7530_38 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de7530_38) == 120, "");
struct s_141de7530_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de7530_42) == 24, "");

extern uint16_t g_149eddcba;
extern uint32_t g_149eddcc4;
extern uint32_t g_149eddcd4;
extern uint32_t g_149eddce4;
extern uint32_t g_149eddcf0;
extern uint8_t g_149eddcf4[];
extern uint64_t g_149eddcf8;
extern uint64_t g_149eddd00;
extern uint32_t g_149eddd08;
extern uint32_t g_149eddd10;
extern uint8_t g_149eddd17[];

uint64_t sub_141de7530(void);

#ifdef __cplusplus
}
#endif
