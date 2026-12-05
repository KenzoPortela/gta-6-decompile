#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526f500_1 s_1400016d0_33
#define s_14526f500_35 s_14002cb00_35
#define s_14526ed60_32 s_140350c70_33
#define s_14526ed60_33 s_1400f3720_67
#define s_14526ed60_34 s_140003ab0_36
#define s_14526ed60_35 s_1400019e0_34
#define s_14526f500_32 s_14123c390_32
#define s_14526f500_33 s_140003340_34
#define s_14526f500_34 s_1400682f0_33

struct s_14526ed60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[964];
    uint32_t f0x410_32;
    union { uint32_t f0x414_32; float f0x414_f32; };
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526ed60_0) == 1052, "");
struct s_14526f500_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[27];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint64_t f0x24_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526f500_0) == 44, "");

struct s_14526ed60_0;
struct s_14526f500_0;
struct s_1400016d0_33;

void sub_14526ed60(struct s_14526ed60_0 *a1);
void sub_14526f500(struct s_14526f500_0 *a1, struct s_14526f500_1 *a2);

#ifdef __cplusplus
}
#endif
