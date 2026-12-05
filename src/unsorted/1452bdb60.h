#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bdb60_0 s_140007210_32
#define s_1452bdb60_32 s_140001550_32
#define s_1452bdb60_33 s_1400e7bc0_33
#define s_1452bdb60_35 s_140001550_33
#define s_1452bdb60_36 s_141fe9870_0
#define s_1452bdb60_37 s_140001550_33
#define s_1452bddb0_0 s_1400bd5f0_0

struct s_1452bdb60_34 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[247];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bdb60_34) == 4756, "");

struct s_140007210_32;
struct s_1400bd5f0_0;

uint128_t sub_1452bdb60(struct s_1452bdb60_0 *a1, float a2);
uint128_t sub_1452bddb0(struct s_1452bddb0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
