#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421377b0_32 s_1400016d0_33
#define s_1421377b0_33 s_140cb95f0_0
#define s_1421377b0_34 s_140082520_32
#define s_1421377b0_36 s_14000b5b0_33

struct s_1421377b0_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[175];
    uint8_t f0x183_8;
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421377b0_35) == 389, "");
#define s_1421377b0_0 class_1466ca950

struct class_1466ca950;

float sub_1421377b0(struct class_1466ca950 *a1);

#ifdef __cplusplus
}
#endif
