#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a31420_0 s_1401f16c0_32
#define s_141a31420_34 s_140323ec0_32
#define s_141a31420_38 s_1407d4710_34
#define s_141a31420_40 s_1407d4710_34

struct s_141a31420_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[6];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[85];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[12];
            uint64_t f0xa8_64;
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[118];
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[58];
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_32) == 300, "");
struct s_141a31420_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_33) == 16, "");
struct s_141a31420_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_35) == 16, "");
struct s_141a31420_36 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
    uint8_t _pad_0x3c[92];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_36) == 156, "");
struct s_141a31420_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_37) == 16, "");
struct s_141a31420_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31420_39) == 16, "");

struct class_1463c0050;

void sub_141a31420(struct class_1463c0050 *a1, void *a2);

#ifdef __cplusplus
}
#endif
