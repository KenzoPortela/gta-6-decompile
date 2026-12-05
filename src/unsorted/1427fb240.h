#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427fb240_32 s_140001440_34
#define s_1427fb240_33 s_140001440_34
#define s_1427fb420_2 s_14003d350_38

struct s_1427fb240_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[36];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t f0x59_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint16_t f0x58_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fb240_0) == 90, "");

struct s_1427fb240_0;
struct s_14003d350_38;

void sub_1427fb240(struct s_1427fb240_0 *a1, void *a2);
uint128_t sub_1427fb420(void *a1, void *a2, struct s_1427fb420_2 *a3);

#ifdef __cplusplus
}
#endif
