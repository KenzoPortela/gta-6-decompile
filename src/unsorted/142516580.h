#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142516580_34 s_1400016d0_33
#define s_142516580_0 s_140682190_0
#define s_142516580_37 s_140682190_34
#define s_142516580_38 s_140682190_35
#define s_142516580_32 s_1409602b0_34
#define s_142516580_33 s_1400095e0_32
#define s_142516580_39 s_14018f890_1
#define s_142516580_41 s_14018f890_1
#define s_142516580_42 s_14033a450_1

struct s_142516580_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142516580_35) == 4304, "");
struct s_142516580_36 {
    uint8_t _pad_0x0[5565];
    uint8_t f0x15bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142516580_36) == 5566, "");
struct s_142516580_40 {
    uint8_t _pad_0x0[68];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[144];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[316];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[8];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[106];
    uint8_t f0x2a2_8;
    uint8_t f0x2a3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142516580_40) == 676, "");

struct s_140682190_0;

uint64_t sub_142516580(struct s_142516580_0 *a1);

#ifdef __cplusplus
}
#endif
