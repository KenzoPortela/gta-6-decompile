#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452fce90_1 s_140001550_33
#define s_1452fce90_32 s_140088f00_0
#define s_1452fce90_34 s_14000b5b0_33
#define s_1452fce90_35 s_140045f20_0
#define s_1452fce90_36 s_140283c10_0
#define s_1452fce90_37 s_140088f00_0
#define s_1452fce90_38 s_140001440_34
#define s_1452fce90_39 s_1401af4e0_32
#define s_1452fce90_41 s_14000b5b0_33
#define s_1452fce90_42 s_1452fce90_40
#define s_1452fce90_43 s_14000b5b0_33
#define s_1452fce90_44 s_140001550_33
#define s_1452fce90_45 s_140007b80_0
#define s_1452fce90_46 s_140001550_33
#define s_1452fce90_47 s_140007b80_0

struct s_1452fce90_0 {
    uint8_t _pad_0x0[10252];
    uint32_t f0x280c_32;
    uint8_t _pad_0x2810[10500];
    uint32_t f0x5114_32;
    uint8_t f0x5118_8;
    uint8_t _pad_0x5119[35];
    uint32_t f0x513c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fce90_0) == 20800, "");
struct s_1452fce90_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[283];
    uint8_t f0x137_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452fce90_40) == 312, "");
#define s_1452fce90_33 class_1463cbb20

struct s_1452fce90_0;
struct s_140001550_33;

void sub_1452fce90(struct s_1452fce90_0 *a1, struct s_1452fce90_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
