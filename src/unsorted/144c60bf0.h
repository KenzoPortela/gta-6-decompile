#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c60bf0_35 s_140188290_32
#define s_144c60bf0_38 s_140202200_1
#define s_144c60bf0_1 s_140688a10_1
#define s_144c60bf0_36 s_14136ba10_1
#define s_144c60bf0_37 s_1400027a0_34
#define s_140688a10_1 s_1401b17f0_34

struct s_144c60bf0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60bf0_32) == 160, "");
struct s_144c60bf0_34 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[480];
    uint32_t f0x240_32;
    uint8_t f0x244_8;
    uint8_t f0x245_8;
    uint8_t f0x246_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60bf0_34) == 583, "");
#define s_144c60bf0_33 class_14651f720

struct class_1467068d0;
struct s_1401b17f0_34;


#ifdef __cplusplus
}
#endif
