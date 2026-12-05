#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b64650_32 s_1400bcdf0_32
#define s_143b64650_33 s_14000bb80_33
#define s_143b64650_35 s_14031c590_0

struct s_143b64650_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b64650_34) == 104, "");
#define s_143b64650_0 class_14652bb90

struct class_14652bb90;

void sub_143b64650(struct class_14652bb90 *a1);

#ifdef __cplusplus
}
#endif
