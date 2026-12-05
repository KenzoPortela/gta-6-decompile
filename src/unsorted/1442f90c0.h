#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f90c0_1 s_14002dec0_36
#define s_1442f90c0_32 s_140001440_32
#define s_1442f90c0_35 s_140003c30_33
#define s_1442f90c0_36 s_14000bb80_34
#define s_1442f90c0_37 s_140001830_35
#define s_1442f90c0_38 s_1400095a0_32
#define s_1442f90c0_39 s_1400095a0_32
#define s_1442f90c0_40 s_1400dd220_37

struct s_1442f90c0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f90c0_33) == 251, "");
struct s_1442f90c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1364];
            uint32_t f0x554_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1367];
            uint8_t f0x557_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f90c0_34) == 1368, "");

struct s_14002dec0_36;

void class_1465d5140__vf1(uint64_t a1, struct s_1442f90c0_1 *a2);

#ifdef __cplusplus
}
#endif
