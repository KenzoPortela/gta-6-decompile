#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bda050_32 s_140001550_32
#define s_143bda050_33 s_140003a10_33
#define s_143bda050_34 s_140003fc0_33
#define s_143bda050_35 s_140003a10_33
#define s_143bda050_36 s_140003a10_33
#define s_143bda050_37 s_140003a10_33
#define s_143bda050_38 s_140003a10_33
#define s_143bda050_39 s_140a25a10_32
#define s_143bda050_40 s_140003a10_33
#define s_143bda050_41 s_140003a10_33

struct s_143bda050_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[158];
            uint8_t f0x9e_8;
            uint32_t f0x9f_32;
            uint8_t _pad_0xa3[144];
            uint8_t f0x133_8;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[3];
            uint8_t f0x13b_8;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[4];
            uint32_t f0x144_32;
            uint8_t _pad_0x148[40];
            uint64_t f0x170_64;
            uint64_t f0x178_64;
            uint8_t f0x180_8;
            uint8_t _pad_0x181[7];
            uint64_t f0x188_64;
            uint8_t f0x190_8;
            uint8_t _pad_0x191[7];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[20];
            uint64_t f0x1b0_64;
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[68];
            uint32_t f0x200_32;
            uint16_t f0x204_16;
            uint16_t f0x206_16;
            uint8_t f0x208_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[162];
            uint32_t f0xa2_32;
            uint8_t _pad1_0xa6[145];
            uint32_t f0x137_32;
            uint8_t _pad1_0x13b[4];
            uint32_t f0x13f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bda050_0) == 521, "");
struct s_143bda050_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[158];
            uint8_t f0x9e_8;
            uint32_t f0x9f_32;
            uint8_t _pad_0xa3[144];
            uint8_t f0x133_8;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[3];
            uint8_t f0x13b_8;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[4];
            uint32_t f0x144_32;
            uint8_t _pad_0x148[40];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[32];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[28];
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[68];
            uint32_t f0x200_32;
            uint16_t f0x204_16;
            uint16_t f0x206_16;
            uint8_t f0x208_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[162];
            uint32_t f0xa2_32;
            uint8_t _pad1_0xa6[145];
            uint32_t f0x137_32;
            uint8_t _pad1_0x13b[4];
            uint32_t f0x13f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bda050_1) == 521, "");

struct s_143bda050_0;
struct s_143bda050_1;

struct s_143bda050_0 *sub_143bda050(struct s_143bda050_0 *a1, struct s_143bda050_1 *a2);

#ifdef __cplusplus
}
#endif
