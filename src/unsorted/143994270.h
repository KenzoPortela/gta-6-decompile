#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439945c0_40 s_1400016d0_33
#define s_1439945c0_64 s_14002cb00_35
#define s_1439945c0_50 s_1404570d0_0
#define s_143994270_33 s_1406947a0_33
#define s_143994270_36 s_142bb2e70_34
#define s_143994270_32 s_140007210_32
#define s_143994270_34 s_14031ee20_32
#define s_143994270_35 s_1401a1ca0_32
#define s_143994270_37 s_1400019e0_34
#define s_143994270_38 s_1400095e0_32
#define s_1439945c0_32 s_140e1ed70_0
#define s_1439945c0_33 s_140574d80_33
#define s_1439945c0_36 s_140188910_0
#define s_1439945c0_39 s_14004d3c0_1
#define s_1439945c0_42 s_140007210_32
#define s_1439945c0_43 s_1400ff250_0
#define s_1439945c0_44 s_1401f7500_130
#define s_1439945c0_45 s_140001550_33
#define s_1439945c0_46 s_140001550_33
#define s_1439945c0_47 s_1406d2230_34
#define s_1439945c0_48 s_1404fbb70_58
#define s_1439945c0_49 s_140001440_32
#define s_1439945c0_51 s_140564150_39
#define s_1439945c0_52 s_140014250_35
#define s_1439945c0_53 s_140052c00_37
#define s_1439945c0_54 s_140001440_32
#define s_1439945c0_55 s_1401f1940_51
#define s_1439945c0_56 s_140052c00_37
#define s_1439945c0_57 s_140001440_32
#define s_1439945c0_58 s_140001440_32
#define s_1439945c0_60 s_14002e3c0_35
#define s_1439945c0_63 s_14002e3c0_35
#define s_1439945c0_65 s_1401ec2b0_35

struct s_1439945c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439945c0_34) == 24, "");
struct s_1439945c0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439945c0_35) == 72, "");
struct s_1439945c0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439945c0_38) == 40, "");
struct s_1439945c0_59 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439945c0_59) == 40, "");
struct s_1439945c0_62 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439945c0_62) == 160, "");
#define s_1439945c0_41 class_1463e5de0
#define s_143994270_0 class_14651e490
#define s_1439945c0_0 class_14651e490
#define s_1439945c0_37 class_14653e240
#define s_1439945c0_61 class_146699e40

#define s_143994270_0 class_14651e490
struct class_14651e490;
#define s_1439945c0_0 class_14651e490
struct class_14651e490;

void sub_143994270(struct s_143994270_0 *a1);
uint64_t sub_1439945c0(struct s_1439945c0_0 *a1);

#ifdef __cplusplus
}
#endif
