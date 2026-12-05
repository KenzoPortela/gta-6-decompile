#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14339e910_16 s_140070be0_32
#define s_14339e910_32 s_140070be0_32
#define s_14339e640_32 s_140001440_34
#define s_14339e640_33 s_1401a0eb0_33
#define s_14339e640_34 s_140001440_34
#define s_14339e640_35 s_140014c20_0
#define s_14339e640_36 s_140001440_34
#define s_14339e640_37 s_140051d40_34

struct s_14339e640_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e640_0) == 28, "");
struct s_14339e640_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e640_38) == 36, "");
struct s_14339e910_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339e910_0) == 34, "");

struct s_14339e640_0;
struct s_14339e910_0;
struct s_140070be0_32;

void sub_14339e630(struct s_14339e640_0 *a1);
uint64_t sub_14339e640(struct s_14339e640_0 *a1);
struct s_14339e910_16 *sub_14339e910(struct s_14339e910_0 *a1);

#ifdef __cplusplus
}
#endif
