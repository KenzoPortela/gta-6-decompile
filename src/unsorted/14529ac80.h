#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529ac80_0 s_140008a30_3
#define s_14529ac80_37 s_1419b0140_32
#define s_14529ac80_39 s_140005030_32

struct s_14529ac80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_32) == 24, "");
struct s_14529ac80_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_33) == 72, "");
struct s_14529ac80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_34) == 32, "");
struct s_14529ac80_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_35) == 48, "");
struct s_14529ac80_36 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_36) == 76, "");
struct s_14529ac80_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529ac80_38) == 24, "");

struct s_140008a30_3;

extern const uint8_t g_146206940[];
extern const uint8_t g_146206944[];

void sub_14529ac80(struct s_14529ac80_0 *a1);

#ifdef __cplusplus
}
#endif
