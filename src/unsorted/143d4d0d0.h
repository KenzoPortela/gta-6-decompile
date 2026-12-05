#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4d0d0_32 s_140461710_0
#define s_143d4d0d0_33 s_140049ac0_32
#define s_143d4d0d0_34 s_14004a9e0_33
#define s_143d4d0d0_36 s_14004a9e0_33
#define s_143d4d0d0_37 s_14003d350_38

struct s_143d4d0d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[528];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[568];
            union { uint32_t f0x45c_32; float f0x45c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[546];
            uint8_t f0x222_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4d0d0_0) == 1120, "");
struct s_143d4d0d0_35 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[20];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1016];
    uint8_t f0x498_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4d0d0_35) == 1177, "");

struct s_143d4d0d0_0;

void sub_143d4d0d0(struct s_143d4d0d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
