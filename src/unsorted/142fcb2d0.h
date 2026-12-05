#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcb2d0_40 s_1400016d0_33
#define s_142fcb2d0_0 s_1404f4ef0_43
#define s_142fcb2d0_32 s_14177e710_32
#define s_142fcb2d0_35 s_140057c80_38
#define s_142fcb2d0_36 s_1400095e0_35
#define s_142fcb2d0_37 s_140014650_34
#define s_142fcb2d0_38 s_1400095e0_35
#define s_142fcb2d0_39 s_140014650_34
#define s_142fcb2d0_41 s_14000b810_32
#define s_142fcb2d0_42 s_140014650_34

struct s_142fcb2d0_1 {
    uint8_t _pad_0x0[345];
    uint8_t f0x159_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcb2d0_1) == 346, "");
struct s_142fcb2d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[264];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[267];
            uint32_t f0x10b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcb2d0_33) == 271, "");
struct s_142fcb2d0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcb2d0_34) == 72, "");

struct s_1404f4ef0_43;
struct s_142fcb2d0_1;

void sub_142fcb2d0(struct s_142fcb2d0_0 *a1, struct s_142fcb2d0_1 *a2);

#ifdef __cplusplus
}
#endif
