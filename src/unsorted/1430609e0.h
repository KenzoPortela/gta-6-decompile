#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430609e0_2 s_1400016d0_33
#define s_1430609e0_1 s_142c57830_33
#define s_1430609e0_0 s_1403cd040_0

struct s_1430609e0_32 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[5248];
            union { uint32_t f0x1490_32; float f0x1490_f32; };
            uint8_t _pad_0x1494[8];
            uint32_t f0x149c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[5256];
            uint64_t f0x1490_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430609e0_32) == 5280, "");

struct s_1403cd040_0;
struct s_142c57830_33;
struct s_1400016d0_33;

double sub_1430609e0(struct s_1430609e0_0 *a1, struct s_1430609e0_1 *a2, struct s_1430609e0_2 *a3);

#ifdef __cplusplus
}
#endif
