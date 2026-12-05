#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b9d50_32 s_1400016d0_33
#define s_1419b9d50_34 s_14014bcc0_33
#define s_1419b9d50_0 s_1411d1260_0
#define s_1419b9d50_36 s_14000b5b0_33

struct s_1419b9d50_33 {
    uint8_t _pad_0x0[25536];
    uint64_t f0x63c0_64;
    uint8_t _pad_0x63c8[2720];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b9d50_33) == 28272, "");
struct s_1419b9d50_35 {
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b9d50_35) == 1252, "");

struct class_146663950;

void sub_1419b9d50(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
