#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d53f00_32 s_1400016d0_33
#define s_143d53f00_33 s_140090e10_37
#define s_143d53f00_34 s_14018d860_44
#define s_143d53f00_36 s_143aea900_39

struct s_143d53f00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[528];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[596];
            uint64_t f0x478_64;
            union { uint32_t f0x480_32; float f0x480_f32; };
            uint8_t _pad_0x484[4];
            union { uint32_t f0x488_32; float f0x488_f32; };
            uint8_t f0x48c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[547];
            uint8_t f0x223_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d53f00_0) == 1165, "");
struct s_143d53f00_35 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[640];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d53f00_35) == 1096, "");

struct s_143d53f00_0;

void sub_143d53f00(struct s_143d53f00_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
