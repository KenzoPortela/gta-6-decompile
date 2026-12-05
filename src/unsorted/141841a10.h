#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141841a10_1 s_140a88080_1
#define s_141841a10_2 s_140f2ad50_2
#define s_141841a10_34 s_14030c430_0
#define s_141841a10_35 s_14017f470_34
#define s_141841a10_36 s_14003aff0_32
#define s_141841a10_39 s_14003aff0_32
#define s_141841a10_40 s_14017f470_34
#define s_141841a10_41 s_14003aff0_32
#define s_141841a10_43 s_1401ff050_39
#define s_141841a10_44 s_140f2ad50_32
#define s_141841a10_45 s_140047cd0_0
#define s_141841a10_46 s_140f2ad50_32
#define s_141841a10_47 s_140f2ad50_32

struct s_141841a10_32 {
    uint8_t _pad_0x0[780];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    uint8_t _pad_0x310[92];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841a10_32) == 880, "");
struct s_141841a10_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841a10_37) == 24, "");
struct s_141841a10_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841a10_38) == 44, "");
struct s_141841a10_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841a10_42) == 24, "");
#define s_141841a10_0 class_1463069d0
#define s_141841a10_33 class_1466d0d20

struct class_1463069d0;
struct s_140a88080_1;
struct s_140f2ad50_2;

void sub_141841a10(struct class_1463069d0 *a1, struct s_141841a10_1 *a2, struct s_141841a10_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
