#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6b320_0 s_140013e80_0
#define s_141d6b320_34 s_1404b6850_0
#define s_141d6b320_37 s_1404b6850_0
#define s_141d6b320_35 s_140002320_36
#define s_141d6b320_36 s_140002320_36
#define s_141d6b320_38 s_140002320_36
#define s_141d6b320_39 s_140002320_36

struct s_141d6b320_32 {
    uint8_t _pad_0x0[4960];
    uint32_t f0x1360_32;
    uint8_t _pad_0x1364[12];
    uint32_t f0x1370_32;
    uint32_t f0x1374_32;
    uint8_t _pad_0x1378[8];
    uint64_t f0x1380_64;
    uint8_t _pad_0x1388[610];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[551];
    uint32_t f0x1818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6b320_32) == 6172, "");
struct s_141d6b320_33 {
    uint8_t _pad_0x0[4960];
    uint32_t f0x1360_32;
    uint8_t _pad_0x1364[16];
    uint32_t f0x1374_32;
    uint8_t _pad_0x1378[8];
    uint64_t f0x1380_64;
    uint8_t _pad_0x1388[610];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[523];
    uint32_t f0x17fc_32;
    union { uint32_t f0x1800_32; float f0x1800_f32; };
    uint8_t _pad_0x1804[20];
    uint32_t f0x1818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6b320_33) == 6172, "");

struct s_140013e80_0;

void sub_141d6b320(struct s_141d6b320_0 *a1);

#ifdef __cplusplus
}
#endif
