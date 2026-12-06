#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143406d40_33 s_140096f50_37
#define s_143406d40_35 s_14000b830_32
#define s_143406d40_36 s_140001440_32
#define s_143406d40_38 s_1400095a0_32
#define s_143406d40_40 s_14000b830_32

struct s_143406d40_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[712];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[128];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_0) == 900, "");
struct s_143406d40_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_1) == 341, "");
struct s_143406d40_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_32) == 64, "");
struct s_143406d40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[76];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_34) == 240, "");
struct s_143406d40_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1592];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[60];
    uint64_t f0x688_64;
    uint8_t _pad_0x690[1257];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_37) == 2938, "");
struct s_143406d40_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143406d40_39) == 40, "");

struct s_143406d40_0;
struct s_143406d40_1;

int32_t sub_143406d40(struct s_143406d40_0 *a1, struct s_143406d40_1 *a2);

#ifdef __cplusplus
}
#endif
