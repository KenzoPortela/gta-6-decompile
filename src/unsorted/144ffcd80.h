#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffcd80_38 s_140004430_0
#define s_144ffcd80_0 s_140031a00_0
#define s_144ffcd80_32 s_140001550_32
#define s_144ffcd80_34 s_14005a760_32
#define s_144ffcd80_35 s_140003a10_33
#define s_144ffcd80_37 s_141f95420_32

struct s_144ffcd80_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffcd80_1) == 24, "");
struct s_144ffcd80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffcd80_33) == 14, "");
struct s_144ffcd80_36 {
    uint8_t _pad_0x0[4792];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffcd80_36) == 4800, "");

struct s_140031a00_0;
struct s_144ffcd80_1;

uint64_t sub_144ffcd80(struct s_144ffcd80_0 *a1, struct s_144ffcd80_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
