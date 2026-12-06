#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff4b00_0 s_140340570_34
#define s_144ff4b00_32 s_140026960_0
#define s_144ff4b00_33 s_140166af0_37
#define s_144ff4b00_35 s_140461c60_34
#define s_144ff4b00_36 s_140384900_35
#define s_144ff4b00_37 s_140461c60_34
#define s_144ff4b00_38 s_1400095a0_32
#define s_144ff4b00_39 s_140384900_35
#define s_144ff4b00_40 s_1400095a0_32

struct s_144ff4b00_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff4b00_34) == 40, "");

struct s_140340570_34;

int32_t sub_144ff4b00(struct s_144ff4b00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
