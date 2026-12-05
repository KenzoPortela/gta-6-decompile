#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145280e20_33 s_140075480_35
#define s_145280e20_35 s_140075480_35
#define s_145280f60_33 s_140014c60_34
#define s_145280f60_35 s_140014c60_34
#define s_145280f60_37 s_140014c60_34

struct s_145280e20_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280e20_32) == 8, "");
struct s_145280e20_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280e20_34) == 8, "");
struct s_145280f60_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280f60_1) == 16, "");
struct s_145280f60_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280f60_2) == 137, "");
struct s_145280f60_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280f60_32) == 48, "");
struct s_145280f60_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280f60_34) == 48, "");
struct s_145280f60_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145280f60_36) == 58, "");

struct class_1462eade0;
struct s_145280f60_1;
struct s_145280f60_2;

void sub_145280f60(struct class_1462eade0 *a1, struct s_145280f60_1 *a2, struct s_145280f60_2 *a3);

#ifdef __cplusplus
}
#endif
