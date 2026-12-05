#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0f4d0_36 s_140070be0_32
#define s_143b0f4d0_37 s_140070be0_33
#define s_143b0f2a0_0 s_143b0f270_0
#define s_143b0f2f0_0 s_143b0f270_0
#define s_143b0f4d0_0 s_143b0f270_0
#define s_143b0f330_1 s_1403871b0_33
#define s_143b0f330_33 s_1403871b0_33
#define s_143b0f360_1 s_14000bb80_33
#define s_143b0f360_34 s_14003aff0_32
#define s_143b0f4d0_34 s_140158c60_2
#define s_143b0f4d0_35 s_1400019e0_34

struct s_143b0f2a0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f2a0_32) == 1096, "");
struct s_143b0f2a0_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f2a0_33) == 536, "");
struct s_143b0f2f0_32 {
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[2];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f2f0_32) == 112, "");
struct s_143b0f330_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f330_32) == 16, "");
struct s_143b0f360_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f360_0) == 16, "");
struct s_143b0f360_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f360_32) == 40, "");
struct s_143b0f360_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f360_33) == 40, "");
struct s_143b0f4d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[9];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[2];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f4d0_32) == 116, "");
struct s_143b0f4d0_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0f4d0_33) == 60, "");

struct s_143b0f270_0;
struct s_143b0f270_0;
struct s_1403871b0_33;
struct s_143b0f360_0;
struct s_14000bb80_33;
struct s_143b0f270_0;

void sub_143b0f2a0(struct s_143b0f2a0_0 *a1, uint8_t a2);
void sub_143b0f2f0(struct s_143b0f2f0_0 *a1);
int8_t sub_143b0f330(void *a1, struct s_143b0f330_1 *a2);
int8_t sub_143b0f360(struct s_143b0f360_0 *a1, struct s_143b0f360_1 *a2);
int8_t sub_143b0f490(uint64_t a1);
int8_t sub_143b0f4a0(uint64_t a1);
void sub_143b0f4b0(struct s_143b0f2a0_0 *a1);
void sub_143b0f4c0(struct s_143b0f2a0_0 *a1);
int8_t sub_143b0f4d0(struct s_143b0f4d0_0 *a1);

#ifdef __cplusplus
}
#endif
