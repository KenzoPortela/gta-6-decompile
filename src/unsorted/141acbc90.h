#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acbca0_0 s_140606980_0
#define s_141acbca0_32 s_140001550_32
#define s_141acbca0_34 s_140707720_35
#define s_141acbca0_36 s_141acbca0_35
#define s_141acbca0_37 s_14005d3e0_41
#define s_141acbca0_38 s_141acbca0_35
#define s_141acbca0_40 s_140038110_0
#define s_141acbca0_41 s_1408d1ce0_37
#define s_141acbca0_42 s_140003a10_33
#define s_141acbca0_43 s_14119b1d0_43
#define s_141acbca0_44 s_140003a10_33

struct s_141acbca0_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acbca0_3) == 84, "");
struct s_141acbca0_33 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acbca0_33) == 800, "");
struct s_141acbca0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acbca0_35) == 36, "");
struct s_141acbca0_39 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acbca0_39) == 800, "");

struct s_140606980_0;
struct s_141acbca0_3;

uint64_t sub_141acbc90(struct s_141acbca0_0 *a1, uint64_t a2, void *a3, struct s_141acbca0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_141acbca0(struct s_141acbca0_0 *a1, uint64_t a2, uint64_t a3, struct s_141acbca0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
