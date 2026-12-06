#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141545b30_1 s_1400016d0_33

struct s_141545950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[24];
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[100];
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[52];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[24];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[100];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[52];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[24];
            uint64_t f0x1f8_64;
            uint32_t f0x200_32;
            uint8_t _pad_0x204[100];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[4];
            uint32_t f0x270_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[63];
            uint64_t f0x3f_64;
            uint8_t _pad1_0x47[28];
            uint32_t f0x63_32;
            uint8_t _pad1_0x67[168];
            uint64_t f0x10f_64;
            uint8_t _pad1_0x117[28];
            uint32_t f0x133_32;
            uint8_t _pad1_0x137[168];
            uint64_t f0x1df_64;
            uint8_t _pad1_0x1e7[28];
            uint32_t f0x203_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545950_0) == 628, "");
struct s_141545ae0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[142];
            union { uint32_t f0xac_32; float f0xac_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ae0_0) == 176, "");

struct s_141545950_0;
struct s_141545ae0_0;
struct s_1400016d0_33;

int32_t sub_141545950(struct s_141545950_0 *a1, struct s_141545b30_1 *a2);
void sub_141545ae0(struct s_141545ae0_0 *a1, struct s_141545b30_1 *a2);

#ifdef __cplusplus
}
#endif
