#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144475ee0_32 s_140001550_32
#define s_144475ee0_33 s_140003a10_33
#define s_144475ee0_35 s_140001550_33
#define s_144475ee0_36 s_140003a10_33
#define s_144475ee0_37 s_1401808c0_33
#define s_144475ee0_38 s_140003a10_33
#define s_144475ee0_39 s_140003a10_33
#define s_144475ee0_40 s_140003a10_33

struct s_144475ee0_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144475ee0_34) == 4544, "");

int32_t sub_144475ee0(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
