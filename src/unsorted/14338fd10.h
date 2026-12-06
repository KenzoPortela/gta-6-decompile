#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14338fd10_0 s_1400016d0_33
#define s_14338fdf0_32 s_140070be0_32
#define s_14338fec0_32 s_140070be0_32
#define s_14338ffb0_16 s_140070be0_32
#define s_14338ffb0_32 s_140070be0_32
#define s_143390030_16 s_140070be0_32
#define s_143390030_32 s_140070be0_32
#define s_1433900a0_32 s_140070be0_32
#define s_143390170_32 s_140070be0_32
#define s_1433903b0_16 s_140070be0_32
#define s_1433903b0_32 s_140070be0_32
#define s_14338fd60_1 s_140397120_1
#define s_14338fd10_2 s_140395ba0_2
#define s_14338fd60_32 s_140001550_32
#define s_14338fd60_33 s_140003a10_33
#define s_14338fd60_34 s_140003fc0_33
#define s_143390210_0 s_14007a7f0_2
#define s_143390210_32 s_140001440_32
#define s_143390210_33 s_140084350_37
#define s_1433903b0_0 s_14338ffb0_0
#define s_140397120_0 s_140003fc0_0
#define s_140397120_1 s_1400155c0_1

struct s_14338fdf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338fdf0_0) == 50, "");
struct s_14338fec0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338fec0_0) == 62, "");
struct s_14338ffb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14338ffb0_0) == 26, "");
struct s_143390030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143390030_0) == 22, "");
struct s_1433900a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433900a0_0) == 54, "");
struct s_143390170_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143390170_0) == 30, "");
#define s_14338fd10_32 class_1463e5de0

struct s_140395d30_0;
struct s_140003fc0_0;
struct s_1400016d0_33;
struct s_140395ba0_2;
struct s_1400155c0_1;
struct s_14338fdf0_0;
struct s_14338fec0_0;
struct s_14338ffb0_0;
struct s_143390030_0;
struct s_1433900a0_0;
struct s_143390170_0;
struct s_14007a7f0_2;
struct s_14338ffb0_0;

int8_t sub_14338fd10(struct s_14338fd10_0 *a1, uint32_t a2, struct s_14338fd10_2 *a3);
void sub_14338fd60(struct s_140397120_0 *a1, struct s_14338fd60_1 *a2, void *a3);
void sub_14338fdf0(struct s_14338fdf0_0 *a1);
void sub_14338fec0(struct s_14338fec0_0 *a1);
void sub_14338ffb0(struct s_14338ffb0_0 *a1);
void sub_143390030(struct s_143390030_0 *a1);
void sub_1433900a0(struct s_1433900a0_0 *a1);
int8_t sub_143390170(struct s_143390170_0 *a1);
void sub_143390210(struct s_143390210_0 *a1);
void sub_1433903b0(struct s_1433903b0_0 *a1);
void sub_143390430(struct s_140395d30_0 *a1);
float sub_143390440(int32_t a1);

#ifdef __cplusplus
}
#endif
