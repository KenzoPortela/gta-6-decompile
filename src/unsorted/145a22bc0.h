#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a22e90_0 s_14045f0d0_0
#define s_145a22e90_1 s_141cd0110_1
#define s_145a22bc0_0 s_143323360_0
#define s_145a22bc0_32 s_14554dca0_32
#define s_145a22bc0_33 s_1412d9470_36
#define s_145a22bc0_34 s_140004ce0_1
#define s_145a22bc0_35 s_140014c20_0
#define s_141cd0110_1 s_140040120_33

struct s_145a22bc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a22bc0_1) == 36, "");

struct s_143323360_0;
struct s_145a22bc0_1;
struct s_14045f0d0_0;
struct s_140040120_33;

void sub_145a22bc0(struct s_145a22bc0_0 *a1, struct s_145a22bc0_1 *a2);
struct s_145a22e90_0 *sub_145a22e90(struct s_145a22e90_0 *a1, struct s_145a22e90_1 *a2);

#ifdef __cplusplus
}
#endif
