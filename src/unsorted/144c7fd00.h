#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c802b0_32 s_141acad40_32
#define s_144c7fda0_32 s_14023f840_35
#define s_144c800f0_32 s_1400f9c40_32

struct s_144c7fda0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7fda0_33) == 60, "");
struct s_144c800f0_33 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c800f0_33) == 372, "");
struct s_144c80150_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80150_0) == 40, "");
struct s_144c80150_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80150_32) == 60, "");
#define s_144c7fda0_34 class_146628a10
#define s_144c7fda0_35 class_146628a10
#define s_144c80150_33 class_146628a10
#define s_144c802b0_0 class_1467019a0

struct class_1463b0070;
struct class_1467019a0;
struct s_144c80150_0;

struct class_1467019a0 *sub_144c7fd00(uint64_t a1);
struct class_1463b0070 *sub_144c80150(struct s_144c80150_0 *a1);
void sub_144c80290(void *a1);

#ifdef __cplusplus
}
#endif
