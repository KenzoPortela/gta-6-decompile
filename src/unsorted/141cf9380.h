#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf9380_32 s_14003eee0_32
#define s_141cf9380_33 s_140049890_33
#define s_141cf9380_35 s_140006c10_32
#define s_141cf97b0_0 s_140003fc0_0

struct s_141cf9380_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf9380_34) == 36, "");

struct class_1463e41c0;
struct s_140003fc0_0;

void sub_141cf97b0(struct s_141cf97b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
