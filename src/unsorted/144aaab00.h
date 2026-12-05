#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaab00_36 s_14079a8e0_32
#define s_144aaab00_32 s_140049890_33
#define s_144aaab00_34 s_14003eee0_32
#define s_144aaab00_35 s_1400095e0_32

struct s_144aaab00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaab00_33) == 36, "");

int8_t sub_144aaab00(uint32_t a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
