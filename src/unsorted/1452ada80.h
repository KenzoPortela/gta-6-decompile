#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ada80_32 s_140070be0_32
#define s_1452ada80_33 s_140070be0_33
#define s_1452ada80_35 s_140001440_34
#define s_1452ada80_36 s_14020bbd0_32

struct s_1452ada80_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ada80_34) == 72, "");

extern uint8_t g_149df5964[];

void sub_1452ada80(void);

#ifdef __cplusplus
}
#endif
