#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138b5e0_32 s_140003c30_33
#define s_14138b640_32 s_1402254e0_33
#define s_14138b640_33 s_140086830_45
#define s_14138b640_34 s_140003ab0_36
#define s_14138b640_35 s_140001440_34

struct s_14138b640_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[168];
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            uint16_t f0xbc_16;
            uint8_t _pad_0xbe[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[188];
            uint32_t f0xbc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138b640_0) == 192, "");

struct s_14138b640_0;

void sub_14138b5e0(uint32_t a1, void *a2, uint128_t a3);
void sub_14138b640(struct s_14138b640_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
