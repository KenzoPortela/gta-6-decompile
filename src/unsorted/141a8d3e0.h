#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8d3e0_0 s_1419b3880_33
#define s_141a8d3e0_32 s_140094bc0_1

struct s_141a8d460_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[52];
            uint8_t f0x78_8;
            uint32_t f0x79_32;
            uint8_t _pad_0x7d[3];
            uint8_t f0x80_8;
            uint32_t f0x81_32;
            uint8_t _pad_0x85[3];
            uint8_t f0x88_8;
            uint32_t f0x89_32;
            uint8_t _pad_0x8d[3];
            uint16_t f0x90_16;
            uint8_t f0x92_8;
            uint32_t f0x93_32;
            uint8_t _pad_0x97[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
            uint8_t _pad1_0x80[4];
            uint32_t f0x84_32;
            uint8_t _pad1_0x88[4];
            uint32_t f0x8c_32;
            uint8_t _pad1_0x90[6];
            uint32_t f0x96_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8d460_0) == 154, "");

struct s_1419b3880_33;
struct s_141a8d460_0;

void sub_141a8d3e0(struct s_141a8d3e0_0 *a1, void *a2);
void sub_141a8d460(struct s_141a8d460_0 *a1);

#ifdef __cplusplus
}
#endif
