#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aeca80_32 s_1400016d0_33
#define s_141aeca80_34 s_14014bcc0_33
#define s_141aeca80_0 s_141667fe0_0
#define s_141aeca80_35 s_140003fc0_36
#define s_141aeca80_36 s_1403c7ca0_33
#define s_141aeca80_37 s_140057810_32

struct s_141aeca80_33 {
    uint8_t _pad_0x0[7740];
    uint32_t f0x1e3c_32;
    uint8_t _pad_0x1e40[9];
    uint8_t f0x1e49_8;
    uint8_t f0x1e4a_8;
    uint8_t _pad_0x1e4b[20509];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeca80_33) == 28272, "");

struct class_1463c9130;

void sub_141aeca80(struct class_1463c9130 *a1);

#ifdef __cplusplus
}
#endif
