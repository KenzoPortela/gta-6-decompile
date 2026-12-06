#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e33d0_0 s_1404e3040_0

struct s_1420988a0_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[8];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420988a0_0) == 77, "");
struct s_1420988a0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad1_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420988a0_2) == 16, "");

struct s_1404e3040_0;
struct s_1420988a0_0;
struct s_1420988a0_2;

int32_t sub_1420988a0(struct s_1420988a0_0 *a1, struct s_1404e33d0_0 *a2, struct s_1420988a0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
