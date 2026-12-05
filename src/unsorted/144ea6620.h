#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea6620_32 s_140001550_32
#define s_144ea6620_33 s_140003a10_33
#define s_144ea6620_35 s_140003a10_33
#define s_144ea6620_36 s_140537400_35

struct s_144ea6620_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea6620_34) == 4784, "");

uint64_t sub_144ea6620(uint64_t a1);

#ifdef __cplusplus
}
#endif
