#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a4a40_16 s_140004430_0
#define s_1412a4a40_35 s_140004430_0
#define s_1412a4a40_47 s_140006660_38
#define s_1412a4a40_48 s_140006660_38
#define s_1412a4a40_32 s_140001550_32
#define s_1412a4a40_33 s_140003a10_33
#define s_1412a4a40_34 s_1400313f0_36
#define s_1412a4a40_36 s_140003a10_33
#define s_1412a4a40_37 s_140003a10_33
#define s_1412a4a40_39 s_1412a4a40_38
#define s_1412a4a40_40 s_1412a4a40_38
#define s_1412a4a40_41 s_1412a4a40_38
#define s_1412a4a40_42 s_1412a4a40_38
#define s_1412a4a40_43 s_1412a4a40_38
#define s_1412a4a40_44 s_1412a4a40_38
#define s_1412a4a40_45 s_1412a4a40_38
#define s_1412a4a40_46 s_140003a10_33

struct s_1412a4a40_38 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4a40_38) == 36, "");

struct s_140004430_0;

extern uint8_t g_1476667de;
extern uint8_t g_1491ac980[];

struct s_1412a4a40_16 *sub_1412a4a40(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
