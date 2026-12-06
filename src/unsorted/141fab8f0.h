#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fab8f0_1 s_1400016d0_33
#define s_141fab8f0_0 s_140065f80_16
#define s_141fab8f0_35 s_14000e2a0_37

struct s_141fab8f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[885];
    uint8_t f0x385_8;
    uint8_t _pad_0x386[10];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab8f0_32) == 920, "");
struct s_141fab8f0_33 {
    uint8_t _pad_0x0[901];
    uint8_t f0x385_8;
    uint8_t _pad_0x386[10];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    uint8_t _pad_0x398[3360];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab8f0_33) == 4288, "");
struct s_141fab8f0_34 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[4259];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab8f0_34) == 4288, "");

struct s_140065f80_16;
struct s_1400016d0_33;

float sub_141fab8f0(struct s_141fab8f0_0 *a1, struct s_141fab8f0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
