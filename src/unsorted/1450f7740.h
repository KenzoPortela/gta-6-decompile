#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450f7740_34 s_1400016d0_33
#define s_1450f7740_40 s_1400016d0_33
#define s_1450f7fd0_0 s_1450f7740_0
#define s_1450f7740_32 s_1400668b0_32
#define s_1450f7fd0_32 s_1450f7740_33
#define s_1450f7740_35 s_1403f1e50_33
#define s_1450f7740_37 s_1400b87a0_0
#define s_1450f7740_38 s_140005030_32
#define s_1450f7740_39 s_140080b90_33
#define s_1450f7740_41 s_140080b90_33
#define s_1450f7740_42 s_1410259a0_32
#define s_1450f7740_43 s_14011bbf0_32
#define s_1450f7740_44 s_14001cf20_0
#define s_1450f7740_45 s_140921490_32
#define s_1450f7740_46 s_1403ac1a0_36
#define s_1450f7740_47 s_14006a130_0
#define s_1450f7740_48 s_140082570_33
#define s_1450f7740_49 s_1403ac1a0_36
#define s_1450f7740_50 s_140050480_35
#define s_1450f7740_51 s_14003aff0_32
#define s_1450f7740_52 s_1405e4a60_38
#define s_1450f7740_54 s_1445b5d80_1
#define s_1450f7740_55 s_1400bf940_32

struct s_1450f7740_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450f7740_0) == 56, "");
struct s_1450f7740_33 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[84];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[120];
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450f7740_33) == 584, "");
struct s_1450f7740_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[516];
            uint32_t f0x204_32;
            uint8_t _pad_0x208[432];
            uint32_t f0x3b8_32;
            uint8_t _pad_0x3bc[4];
            uint8_t f0x3c0_8;
            uint8_t f0x3c1_8;
            uint8_t _pad_0x3c2[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[960];
            uint64_t f0x3c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450f7740_36) == 968, "");
struct s_1450f7740_53 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450f7740_53) == 26, "");

struct s_1450f7740_0;
struct s_1450f7740_0;

int32_t sub_1450f7740(struct s_1450f7740_0 *a1, uint32_t a2);
int32_t sub_1450f7fd0(struct s_1450f7fd0_0 *a1);

#ifdef __cplusplus
}
#endif
