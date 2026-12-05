#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdffe0_34 s_140212fd0_33
#define s_141bdffe0_32 s_140214df0_32
#define s_141bdffe0_33 s_140001440_32
#define s_141be0190_0 s_14006bd80_33

struct s_141bdffe0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[108];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdffe0_35) == 196, "");
#define s_141bdffe0_36 class_1465c6350

struct class_1465cc1b0;
struct s_14006bd80_33;
struct s_1440e3e80_1;

void sub_141be0190(struct s_141be0190_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
