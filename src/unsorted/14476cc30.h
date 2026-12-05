#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14476cc30_0 s_1402b2330_0
#define s_14476cc30_42 s_140697a50_32
#define s_14476cc30_32 s_142e7d870_39
#define s_14476cc30_34 s_140007f90_1
#define s_14476cc30_35 s_140007f90_1
#define s_14476cc30_37 s_1400095a0_32
#define s_14476cc30_40 s_14056d9a0_40
#define s_14476cc30_41 s_1400095a0_32

struct s_14476cc30_33 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[28];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476cc30_33) == 61, "");
struct s_14476cc30_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476cc30_36) == 56, "");
struct s_14476cc30_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476cc30_38) == 16, "");
struct s_14476cc30_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476cc30_39) == 40, "");

struct s_1402b2330_0;

void sub_14476cc30(struct s_14476cc30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
