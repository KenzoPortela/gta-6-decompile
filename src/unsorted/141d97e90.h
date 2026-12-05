#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d97e90_34 s_1404ecfe0_3
#define s_141d97e90_35 s_1404fbb70_58

struct s_141d97e90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[16];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
            uint8_t f0x2f_8;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[23];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[3];
            uint8_t f0x87_8;
            uint8_t _pad_0x88[1024];
            uint32_t f0x488_32;
            uint8_t _pad_0x48c[4];
            uint32_t f0x490_32;
            uint8_t _pad_0x494[4];
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[4];
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[3];
            uint8_t f0x4af_8;
            uint8_t _pad_0x4b0[72];
            uint8_t f0x4f8_8;
            uint8_t _pad_0x4f9[7];
            uint64_t f0x500_64;
            uint32_t f0x508_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1160];
            uint64_t f0x488_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97e90_0) == 1292, "");
struct s_141d97e90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[348];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97e90_32) == 360, "");
struct s_141d97e90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d97e90_33) == 24, "");

struct s_141d97e90_0;

void sub_141d97e90(struct s_141d97e90_0 *a1);

#ifdef __cplusplus
}
#endif
