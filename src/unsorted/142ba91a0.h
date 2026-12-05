#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba91a0_34 s_14143e1c0_0
#define s_142ba91a0_33 s_140101200_32
#define s_142ba91a0_35 s_140014c60_34

struct s_142ba91a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[375];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[3];
    uint8_t f0x1c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba91a0_0) == 456, "");
struct s_142ba91a0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba91a0_32) == 136, "");

struct s_142ba91a0_0;

void sub_142ba91a0(struct s_142ba91a0_0 *a1);

#ifdef __cplusplus
}
#endif
