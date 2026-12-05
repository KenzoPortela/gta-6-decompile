#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144476300_32 s_140001550_32
#define s_144476300_33 s_140003a10_33
#define s_144476300_35 s_140001550_33
#define s_144476300_36 s_140003a10_33
#define s_144476300_37 s_140003a10_33
#define s_144476300_38 s_140003a10_33
#define s_144476300_39 s_140003a10_33

struct s_144476300_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144476300_34) == 4544, "");

uint64_t sub_144476300(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
