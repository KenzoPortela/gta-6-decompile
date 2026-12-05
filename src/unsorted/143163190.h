#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143163190_0 s_140014c20_0
#define s_143163190_33 s_1400535c0_34
#define s_1431632e0_0 s_14024d4b0_0
#define s_143163590_0 s_1400262f0_0

struct s_143163190_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1008];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[87];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[1680];
            uint8_t f0xb28_8;
            uint8_t _pad_0xb29[763];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143163190_32) == 3660, "");

struct class_1463cdd30;
struct s_14024d4b0_0;
struct s_1400262f0_0;

void sub_143163190(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_1431632e0(struct s_1431632e0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);
void sub_143163590(struct s_143163590_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
