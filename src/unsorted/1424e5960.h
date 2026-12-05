#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e5960_1 s_140104bc0_38
#define s_1424e5960_0 s_1424e5910_0
#define s_1424e5960_32 s_140001550_32
#define s_1424e5960_34 s_140001550_33
#define s_1424e5960_35 s_1400044d0_32

struct s_1424e5960_33 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[247];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5960_33) == 4756, "");

struct s_1424e5910_0;
struct s_140104bc0_38;

void sub_1424e5960(struct s_1424e5960_0 *a1, struct s_1424e5960_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
