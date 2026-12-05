#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c9e130_33 s_1400016d0_33
#define s_144c9e390_1 s_1400016d0_33
#define s_144c9e5b0_1 s_1400016d0_33
#define s_144c9e110_0 s_14006e770_32
#define s_144c9e390_0 s_144c9e130_0
#define s_144c9e5b0_0 s_144c9e130_0
#define s_144c9e130_32 s_1405369d0_33
#define s_144c9e130_35 s_1401d04d0_70
#define s_144c9e390_32 s_14148cb80_34
#define s_144c9e390_33 s_14148cb80_34
#define s_144c9e390_34 s_140c11710_33
#define s_144c9e390_35 s_1400019e0_34
#define s_144c9e390_36 s_1400019e0_34
#define s_144c9e5b0_32 s_14148cb80_34
#define s_144c9e5b0_33 s_14148cb80_34
#define s_144c9e5b0_34 s_140c11710_33
#define s_144c9e5b0_35 s_1400019e0_34
#define s_144c9e5b0_36 s_1400019e0_34

struct s_144c9e130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[72];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[12];
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[172];
            uint32_t f0xac_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9e130_0) == 184, "");
struct s_144c9e130_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9e130_34) == 64, "");

struct s_14006e770_32;
struct s_144c9e130_0;
struct s_144c9e130_0;
struct s_1400016d0_33;
struct s_144c9e130_0;
struct s_1400016d0_33;

void sub_144c9e110(struct s_144c9e110_0 *a1);
int32_t sub_144c9e130(struct s_144c9e130_0 *a1);
void sub_144c9e390(struct s_144c9e390_0 *a1, struct s_144c9e390_1 *a2);
void sub_144c9e5b0(struct s_144c9e5b0_0 *a1, struct s_144c9e5b0_1 *a2);

#ifdef __cplusplus
}
#endif
