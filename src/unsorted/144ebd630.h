#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebd630_38 s_140004430_0
#define s_144ebe530_36 s_140004430_0
#define s_144ebd630_42 s_140006660_38
#define s_144ebd630_41 s_140032520_34
#define s_144ebd630_0 s_140040120_34
#define s_144ebd630_2 s_14006b210_1
#define s_144ebd630_45 s_14006b210_33
#define s_144ebd630_46 s_14006b210_34
#define s_144ebd630_35 s_1443c6070_36
#define s_144ebd630_39 s_1443c67c0_38
#define s_144ebd630_44 s_144e7e620_42
#define s_144ebd630_1 s_1400065c0_32
#define s_144ebd630_3 s_140014c20_0
#define s_144ebd630_32 s_140001550_32
#define s_144ebd630_33 s_140003a10_33
#define s_144ebd630_36 s_14006bd80_33
#define s_144ebd630_37 s_140003a10_33
#define s_144ebd630_40 s_140003a10_33
#define s_144ebd630_43 s_140003a10_33
#define s_144ebd630_47 s_140003a10_33
#define s_144ebd630_48 s_140003a10_33
#define s_144ebd630_49 s_140003a10_33
#define s_144ebd630_50 s_140003a10_33
#define s_144ebd630_51 s_140003a10_33
#define s_144ebd630_52 s_140003a10_33
#define s_144ebd630_53 s_140003a10_33
#define s_144ebd630_54 s_140003a10_33
#define s_144ebd630_55 s_140003a10_33
#define s_144ebd630_56 s_140003a10_33
#define s_144ebd630_57 s_140003a10_33
#define s_144ebd630_58 s_140003a10_33
#define s_144ebd630_59 s_140003a10_33
#define s_144ebd630_60 s_140003a10_33
#define s_144ebd630_61 s_140003a10_33
#define s_144ebd630_62 s_140003a10_33
#define s_144ebd630_63 s_140003a10_33
#define s_144ebe510_32 s_140001550_32
#define s_144ebe530_32 s_140001550_32
#define s_144ebe530_34 s_1402452f0_33
#define s_144ebe530_35 s_140003a10_33
#define s_144ebe530_37 s_140003a10_33

struct s_144ebd630_34 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[112];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebd630_34) == 4802, "");
struct s_144ebe510_33 {
    uint8_t _pad_0x0[4600];
    uint32_t f0x11f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebe510_33) == 4604, "");
struct s_144ebe530_33 {
    uint8_t _pad_0x0[2576];
    uint64_t f0xa10_64;
    uint8_t _pad_0xa18[2192];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebe530_33) == 4784, "");

struct s_140040120_34;
struct s_1400065c0_32;
struct s_14006b210_1;
struct s_140014c20_0;

extern uint16_t g_148f02db0;

int32_t sub_144ebd630(struct s_144ebd630_0 *a1, struct s_144ebd630_1 *a2, struct s_144ebd630_2 *a3, struct s_144ebd630_3 *a4, uint32_t a5, uint8_t a6, uint64_t a7);
int32_t sub_144ebe510(void);
void sub_144ebe530(uint64_t a1);

#ifdef __cplusplus
}
#endif
