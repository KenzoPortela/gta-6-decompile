#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142076b40_34 s_14003d350_38

struct s_142076b40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076b40_1) == 26, "");
struct s_142076b40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076b40_32) == 24, "");
struct s_142076b40_33 {
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076b40_33) == 264, "");
#define s_142076b40_0 class_14653e240

#define s_142076b40_0 class_14653e240
struct class_14653e240;
struct s_142076b40_1;

void sub_142076b40(struct s_142076b40_0 *a1, struct s_142076b40_1 *a2);

#ifdef __cplusplus
}
#endif
