#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145307db0_0 s_140058f30_0
#define s_145307830_0 s_140950480_1
#define s_145307830_32 s_140001550_32
#define s_145307830_33 s_14000b0e0_35
#define s_145307830_34 s_1403f0580_32
#define s_145307830_35 s_140003a10_33
#define s_145307830_36 s_14000bb80_33
#define s_145307830_37 s_140049890_33
#define s_145307830_39 s_140077e60_33
#define s_145307830_40 s_1400095e0_32
#define s_145307830_41 s_140001550_33
#define s_145307830_42 s_140003ab0_36
#define s_145307830_43 s_140001440_32
#define s_145307830_45 s_140004850_16

struct s_145307830_38 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[548];
    uint32_t f0x404_32;
    uint8_t _pad_0x408[16];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145307830_38) == 1052, "");
struct s_145307830_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145307830_44) == 40, "");

struct s_140950480_1;
struct s_140058f30_0;

extern uint64_t g_14ab76e54;

uint64_t sub_145307830(struct s_145307830_0 *a1);
int8_t sub_145307d90(void *a1, uint32_t a2);
void sub_145307db0(struct s_145307db0_0 *a1);

#ifdef __cplusplus
}
#endif
