#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14169dae0_32 s_1400016d0_33
#define s_14169dae0_34 s_1400016d0_33
#define s_14169dce0_1 s_1400016d0_33
#define s_14169dce0_32 s_14000e2a0_36
#define s_14169dae0_35 s_14126b040_35
#define s_14169dce0_33 s_14000b0e0_35
#define s_14169dce0_34 s_140581910_39
#define s_14169dce0_35 s_1400065c0_32

struct s_14169dae0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1480];
    union { uint32_t f0xcd0_32; float f0xcd0_f32; };
    uint8_t _pad_0xcd4[4140];
    uint8_t f0x1d00_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169dae0_33) == 7425, "");
struct s_14169de80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169de80_0) == 28, "");

struct class_1466beb80;
struct s_1400016d0_33;
struct s_14169de80_0;

int32_t sub_14169dce0(struct s_14169de80_0 *a1, struct s_14169dce0_1 *a2);
void sub_14169de80(struct s_14169de80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
