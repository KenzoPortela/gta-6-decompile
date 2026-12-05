#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b1db00_1 s_1400016d0_33

struct s_141b1db00_0 {
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[801];
    uint32_t f0x3ec_32;
    uint32_t f0x3f0_32;
    uint8_t f0x3f4_8;
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[30];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[8];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[20];
    uint8_t f0x438_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1db00_0) == 1081, "");
struct s_141b1dbc0_32 {
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[4];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[28];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1dbc0_32) == 1216, "");
#define s_141b1dbc0_0 class_146415300

struct class_146413570;
struct s_1400016d0_33;

void sub_141b1daf0(struct class_146413570 *a1);
void sub_141b1db00(struct class_146413570 *a1, struct s_141b1db00_1 *a2);
void sub_141b1dbc0(struct class_146413570 *a1);

#ifdef __cplusplus
}
#endif
