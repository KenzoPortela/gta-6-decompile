#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141435c50_1 s_141435b20_0
#define s_141435c50_34 s_140003ab0_36

struct s_141435b20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[10];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[16];
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[8];
            uint16_t f0x30_16;
            uint8_t _pad1_0x32[26];
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[8];
            uint8_t f0x64_8;
            uint8_t _pad1_0x65[31];
            uint64_t f0x84_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[138];
            uint64_t f0x8a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435b20_0) == 146, "");
struct s_141435c50_0 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435c50_0) == 46328, "");
struct s_141435c50_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad1_0xa[2];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435c50_2) == 20, "");
struct s_141435c50_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435c50_32) == 46328, "");
struct s_141435c50_33 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141435c50_33) == 40, "");

struct s_141435b20_0;
struct s_141435c50_0;
struct s_141435b20_0;
struct s_141435c50_2;

extern uint8_t g_148d7ab88[];

int32_t sub_141435ae0(struct s_141435b20_0 *a1, struct s_141435c50_2 *a2);
int8_t sub_141435b20(struct s_141435b20_0 *a1);
int8_t sub_141435c50(struct s_141435c50_0 *a1, struct s_141435c50_1 *a2, struct s_141435c50_2 *a3);

#ifdef __cplusplus
}
#endif
