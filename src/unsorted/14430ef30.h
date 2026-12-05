#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430ef30_33 s_1400016d0_33
#define s_14430ef30_34 s_1400016d0_33
#define s_14430ef30_1 s_1408064a0_1
#define s_14430ef30_32 s_140001440_32
#define s_14430ef30_37 s_1400535c0_34
#define s_14430ef30_38 s_140217690_32
#define s_14430ef30_39 s_1414d57d0_36
#define s_14430ef30_40 s_140014c20_0
#define s_14430ef30_41 s_14079f860_32

struct s_14430ef30_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430ef30_35) == 138, "");
struct s_14430ef30_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430ef30_36) == 16, "");

struct s_1408064a0_1;

uint64_t class_1465d3b10__vf9(uint64_t a1, struct s_14430ef30_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
