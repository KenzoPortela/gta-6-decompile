#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380acd0_36 s_1400016d0_33
#define s_14380acd0_1 s_140104bc0_38
#define s_14380acd0_3 s_14004af20_33
#define s_14380acd0_32 s_140001550_32
#define s_14380acd0_34 s_140001550_33
#define s_14380acd0_35 s_1400044d0_16

struct s_14380acd0_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[264];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[3824];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380acd0_33) == 4505, "");
#define s_14380acd0_0 class_1462e6510
#define s_14380acd0_2 class_14653e240

#define s_14380acd0_0 class_1462e6510
struct class_1462e6510;
struct s_140104bc0_38;
#define s_14380acd0_2 class_14653e240
struct class_14653e240;
struct s_14004af20_33;

void sub_14380acd0(struct s_14380acd0_0 *a1, struct s_14380acd0_1 *a2, struct s_14380acd0_2 *a3, struct s_14380acd0_3 *a4);

#ifdef __cplusplus
}
#endif
