#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a93e0_33 s_1400016d0_33
#define s_1454a93e0_32 s_140001440_34
#define s_1454a93e0_34 s_1401ce240_32
#define s_1454a93e0_35 s_140040120_33
#define s_1454a93e0_36 s_140014250_35
#define s_1454a93e0_37 s_1401506a0_32
#define s_1454a93e0_38 s_14000bb80_34
#define s_1454a93e0_39 s_14003d350_38
#define s_1454a93e0_40 s_1400dd220_37
#define s_1454a93e0_41 s_1400065c0_32
#define s_1454a93e0_44 s_1401a2420_33

struct s_1454a93e0_42 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[84];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a93e0_42) == 237, "");
struct s_1454a93e0_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a93e0_43) == 40, "");

extern const uint8_t g_146177fa0[];

int8_t sub_1454a93e0(void);

#ifdef __cplusplus
}
#endif
