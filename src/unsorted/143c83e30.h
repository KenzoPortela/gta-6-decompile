#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c83e30_1 s_1400016d0_33
#define s_143c83e30_0 s_14034bbb0_0
#define s_143c83e30_34 s_140529920_0
#define s_143c83e30_32 s_14000a6e0_32
#define s_143c83e30_36 s_14077d0f0_32
#define s_143c83e30_37 s_1402c8630_32

struct s_143c83e30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[338];
    uint8_t f0x16e_8;
    uint8_t _pad_0x16f[6];
    uint8_t f0x175_8;
    uint8_t _pad_0x176[4890];
    uint32_t f0x1490_32;
    uint64_t f0x1494_64;
    uint32_t f0x149c_32;
    uint32_t f0x14a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c83e30_33) == 5284, "");
#define s_143c83e30_35 class_1463e5de0

struct s_14034bbb0_0;
struct s_1400016d0_33;

void sub_143c83e30(struct s_143c83e30_0 *a1, struct s_143c83e30_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
