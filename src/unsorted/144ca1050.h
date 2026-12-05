#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca1140_33 s_1400016d0_33
#define s_144ca1140_0 s_144ca1050_0
#define s_144ca1140_34 s_140c11710_33
#define s_144ca1140_35 s_1400019e0_34
#define s_144ca1140_36 s_1400019e0_34
#define s_144ca1140_37 s_140007210_32
#define s_144ca1140_38 s_1400019e0_34
#define s_144ca1140_39 s_140c11710_33
#define s_144ca1140_40 s_1400019e0_34
#define s_144ca1140_41 s_1400019e0_34

struct s_144ca1050_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[38];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca1050_0) == 217, "");
struct s_144ca1140_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca1140_3) == 36, "");
#define s_144ca1140_32 class_1466857a0

#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_144ca1050_0;
struct s_144ca1050_0;

void sub_144ca1050(struct s_144ca1050_0 *a1);
int32_t sub_144ca1140(struct s_144ca1140_0 *a1, struct s_140240750_0 *a2);

#ifdef __cplusplus
}
#endif
