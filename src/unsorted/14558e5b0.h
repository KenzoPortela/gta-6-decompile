#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558e5b0_0 s_140104bc0_38
#define s_14558e5b0_32 s_140001550_32
#define s_14558e5b0_34 s_140001550_33
#define s_14558e5b0_35 s_14001a900_33
#define s_14558e5b0_36 s_140050480_35
#define s_14558e5b0_37 s_1400e7bc0_34
#define s_14558e5b0_38 s_140003c30_33

struct s_14558e5b0_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4200];
    uint64_t f0x1180_64;
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[35];
    uint8_t f0x11b3_8;
    uint8_t _pad_0x11b4[284];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558e5b0_33) == 4820, "");

struct s_140104bc0_38;

void sub_14558e5b0(struct s_14558e5b0_0 *a1);

#ifdef __cplusplus
}
#endif
