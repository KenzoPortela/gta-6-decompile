#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9b00_32 s_140049890_33
#define s_144aa9b00_34 s_14014bac0_33
#define s_144aa9b00_35 s_14003aff0_32

struct s_144aa9b00_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9b00_33) == 64, "");

uint64_t sub_144aa9b00(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
