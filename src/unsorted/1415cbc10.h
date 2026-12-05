#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415cbc10_2 s_1415cb380_2
#define s_1415cbc10_1 s_140365640_2
#define s_1415cbc10_32 s_1400778c0_32
#define s_1415cbc10_33 s_140001440_34
#define s_1415cbc10_34 s_140001440_34
#define s_1415cbc10_35 s_1410cabd0_44
#define s_1415cbc10_36 s_140001440_34
#define s_1415cbc10_37 s_140001440_34
#define s_1415cbc10_38 s_140002320_36
#define s_1415cbc10_39 s_14000b5b0_33

struct s_1415cbc10_3 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cbc10_3) == 128, "");

struct class_1465fab90;
struct s_140365640_2;
struct s_1415cb380_2;
struct s_1415cbc10_3;

void sub_1415cbc10(struct class_1465fab90 *a1, struct s_1415cbc10_1 *a2, struct s_1415cbc10_2 *a3, struct s_1415cbc10_3 *a4);

#ifdef __cplusplus
}
#endif
