#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383aef0_32 s_140007210_32
#define s_14383aef0_33 s_140001440_32
#define s_14383aef0_34 s_140047530_1
#define s_14383aef0_36 s_140001440_32

struct s_14383aef0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383aef0_35) == 24, "");
struct s_14383aef0_37 {
    uint8_t _pad_0x0[1252];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[272];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383aef0_37) == 1532, "");

uint64_t sub_14383aef0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
