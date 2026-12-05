#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414329a0_0 s_140162420_0
#define s_141432ca0_0 s_140162420_0
#define s_141432d60_0 s_140162420_0
#define s_1414329a0_32 s_1401004e0_37
#define s_141432ca0_2 s_140bb45f0_32
#define s_141432fd0_32 s_14002e3c0_35

struct s_141432d60_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432d60_1) == 28, "");
struct s_141432fd0_33 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141432fd0_33) == 62, "");

struct s_140162420_0;
struct s_140162420_0;
struct s_140bb45f0_32;
struct s_140162420_0;
struct s_141432d60_1;

void sub_1414329a0(struct s_1414329a0_0 *a1, void *a2, uint128_t a3);
void sub_141432ca0(struct s_141432ca0_0 *a1, void *a2, struct s_141432ca0_2 *a3, void *a4);
float sub_141432d60(struct s_141432d60_0 *a1, struct s_141432d60_1 *a2, float a3);
float sub_141432fd0(uint64_t a1);

#ifdef __cplusplus
}
#endif
