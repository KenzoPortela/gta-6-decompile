#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142559de0_0 s_1400016d0_33
#define s_142559de0_33 s_1400364b0_33
#define s_142559de0_35 s_140001550_33
#define s_142559de0_36 s_140001550_33
#define s_142559de0_37 s_140082570_33
#define s_142559de0_38 s_140992380_33
#define s_142559de0_40 s_14048b700_56
#define s_142559de0_41 s_1400fda80_32
#define s_142559de0_42 s_140002320_36
#define s_142559de0_43 s_140002320_36
#define s_142559de0_44 s_1405f4c10_34

struct s_142559de0_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[375];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[7415];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559de0_32) == 7864, "");
struct s_142559de0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559de0_34) == 200, "");
struct s_142559de0_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559de0_39) == 4304, "");

struct s_1400016d0_33;

int32_t sub_142559de0(struct s_142559de0_0 *a1);

#ifdef __cplusplus
}
#endif
