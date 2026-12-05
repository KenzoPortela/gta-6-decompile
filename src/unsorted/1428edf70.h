#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428edf70_35 s_140004430_0
#define s_1428edf70_42 s_140004430_0
#define s_1428edf70_44 s_140006660_38
#define s_1428edf70_47 s_140032520_39
#define s_1428edf70_51 s_140032520_39
#define s_1428edf70_32 s_140001550_32
#define s_1428edf70_33 s_140003a10_33
#define s_1428edf70_34 s_140873c20_35
#define s_1428edf70_36 s_140003a10_33
#define s_1428edf70_37 s_140003a10_33
#define s_1428edf70_39 s_140060340_1
#define s_1428edf70_40 s_14002eb40_36
#define s_1428edf70_41 s_140003a10_33
#define s_1428edf70_43 s_1402aa5c0_1
#define s_1428edf70_45 s_140003a10_33
#define s_1428edf70_46 s_14005a470_37
#define s_1428edf70_48 s_14005a470_37
#define s_1428edf70_49 s_1402aa5c0_1
#define s_1428edf70_50 s_140003a10_33
#define s_1428edf70_52 s_140003a10_33
#define s_1428edf70_53 s_140003a10_33
#define s_1428edf70_54 s_1402aa5c0_1
#define s_1428edf70_55 s_140003a10_33
#define s_1428edf70_57 s_14002eb40_36

struct s_1428edf70_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[44];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[44];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edf70_0) == 312, "");
struct s_1428edf70_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edf70_38) == 19, "");
struct s_1428edf70_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428edf70_56) == 16, "");

struct s_1428edf70_0;

extern uint32_t g_14765a000;
extern uint32_t g_14765a004;
extern uint64_t g_14765a028;
extern uint64_t g_14765a030;
extern uint64_t g_14765a038;

uint64_t sub_1428edf70(struct s_1428edf70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
