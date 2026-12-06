#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555d150_33 s_1400525e0_35
#define s_14555d150_36 s_1403b4f50_33
#define s_14555d150_1 s_140003fc0_0
#define s_14555d150_35 s_140014650_35
#define s_14555d150_38 s_1403b4f50_33
#define s_14555d150_39 s_1400193b0_32

struct s_14555d150_32 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d150_32) == 48, "");
struct s_14555d150_34 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d150_34) == 48, "");
struct s_14555d150_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d150_37) == 56, "");

struct s_140003fc0_0;

void sub_14555d150(void *a1, struct s_14555d150_1 *a2);

#ifdef __cplusplus
}
#endif
