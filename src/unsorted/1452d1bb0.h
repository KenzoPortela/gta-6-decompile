#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d1bb0_35 s_140c4e860_36
#define s_1452d1c40_32 s_1400095a0_32
#define s_1452d1c40_34 s_14003d350_38
#define s_1452d1c40_35 s_1401bd830_32

struct s_1452d1bb0_0 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[728];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[521];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d1bb0_0) == 2938, "");
struct s_1452d1c40_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d1c40_33) == 342, "");
#define s_1452d1bb0_32 class_1462e68f0
#define s_1452d1bb0_33 class_1462e68f0
#define s_1452d1bb0_34 class_1462e68f0
#define s_1452d1c40_0 class_14653e240

struct s_1452d1bb0_0;
#define s_1452d1c40_0 class_14653e240
struct class_14653e240;

void sub_1452d1bb0(struct s_1452d1bb0_0 *a1);
uint128_t sub_1452d1c40(struct s_1452d1c40_0 *a1);

#ifdef __cplusplus
}
#endif
