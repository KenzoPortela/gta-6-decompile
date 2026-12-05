#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141370470_32 s_1400016d0_33
#define s_141370470_35 s_1400b3550_1
#define s_141370470_0 s_1401ea7c0_0
#define s_141370470_43 s_1401eadd0_0
#define s_141370470_34 s_14000e2a0_37
#define s_141370470_38 s_14000b5b0_33
#define s_141370470_39 s_140001440_34
#define s_141370470_41 s_1405fda70_40

struct s_141370470_33 {
    uint8_t _pad_0x0[371];
    uint8_t f0x173_8;
    uint8_t _pad_0x174[7412];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370470_33) == 7792, "");
struct s_141370470_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1180];
    uint64_t f0x570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370470_36) == 1400, "");
struct s_141370470_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[11];
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370470_37) == 152, "");
struct s_141370470_40 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[608];
    uint32_t f0x1250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370470_40) == 4692, "");
struct s_141370470_42 {
    uint8_t _pad_0x0[4558];
    uint8_t f0x11ce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370470_42) == 4559, "");

struct class_1463445a0;

void sub_141370470(struct class_1463445a0 *a1);

#ifdef __cplusplus
}
#endif
