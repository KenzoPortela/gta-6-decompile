#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cac1e0_32 s_1400016d0_33
#define s_141cac070_33 s_140212fd0_33
#define s_141cac3b0_34 s_140212fd0_33
#define s_141cac070_32 s_140214df0_32
#define s_141cac3b0_32 s_140214df0_32
#define s_141cac1e0_0 s_14158c260_34
#define s_141cac1e0_1 s_141cac1d0_1
#define s_141cac1e0_33 s_140ee5eb0_34
#define s_141cac3b0_37 s_1400535c0_34
#define s_141cac3b0_39 s_14036c0e0_0

struct s_141cac1d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint64_t f0x5c_64;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac1d0_1) == 101, "");
struct s_141cac3b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac3b0_1) == 100, "");
struct s_141cac3b0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac3b0_33) == 36, "");
struct s_141cac3b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac3b0_35) == 152, "");
struct s_141cac3b0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[167];
    uint8_t f0xaf_8;
    uint8_t _pad_0xb0[4];
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[3];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac3b0_36) == 192, "");
struct s_141cac3b0_38 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cac3b0_38) == 161, "");
#define s_141cac070_34 class_1465c6350
#define s_141cac3b0_0 class_1465cc1b0

struct class_1465cc1b0;
struct s_141cac1d0_1;
struct s_14158c260_34;
struct s_141cac1d0_1;
struct s_141cac3b0_1;
struct s_1440e3e80_1;

void sub_141cac1d0(void *a1, struct s_141cac1d0_1 *a2, struct s_1440e3e80_1 *a3);
void sub_141cac1e0(struct s_141cac1e0_0 *a1, struct s_141cac1e0_1 *a2, struct s_1440e3e80_1 *a3);
void sub_141cac3b0(struct class_1465cc1b0 *a1, struct s_141cac3b0_1 *a2);

#ifdef __cplusplus
}
#endif
