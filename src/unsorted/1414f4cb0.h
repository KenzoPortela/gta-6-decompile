#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f4cc0_32 s_140dc2e80_32
#define s_1414f4cc0_34 s_14001b020_1
#define s_1414f4cc0_35 s_14001b020_1

struct s_1414f4cc0_1 {
    uint8_t _pad_0x0[2304];
    uint32_t f0x900_32;
    uint32_t f0x904_32;
    union { uint32_t f0x908_32; float f0x908_f32; };
    uint8_t f0x90c_8;
    uint8_t f0x90d_8;
    uint8_t f0x90e_8;
    uint8_t f0x90f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4cc0_1) == 2320, "");
struct s_1414f4cc0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[156];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[13];
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[45];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[92];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[2160];
            uint32_t f0x9d0_32;
            uint32_t f0x9d4_32;
            union { uint32_t f0x9d8_32; float f0x9d8_f32; };
            uint8_t f0x9dc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[349];
            uint8_t f0x15d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4cc0_33) == 2525, "");

struct s_1414f4cc0_1;

int32_t sub_1414f4cb0(uint32_t a1, struct s_1414f4cc0_1 *a2);
int32_t sub_1414f4cc0(uint32_t a1, struct s_1414f4cc0_1 *a2);

#ifdef __cplusplus
}
#endif
