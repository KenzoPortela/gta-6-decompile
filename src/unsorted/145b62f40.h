#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b62f40_32 s_1400016d0_33
#define s_145b62f40_35 s_1400016d0_33
#define s_145b62f40_36 s_1400016d0_33
#define s_145b631e0_1 s_1400016d0_33
#define s_145b62f40_2 s_140886cc0_0
#define s_145b62f40_33 s_140001440_32
#define s_145b631e0_0 s_145b62f40_33
#define s_145b62f40_34 s_140005030_32
#define s_145b631e0_32 s_140d4d870_34
#define s_140887c70_1 s_1408876e0_36

struct s_145b62f40_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[226];
            uint8_t f0xe2_8;
            uint8_t f0xe3_8;
            uint8_t _pad_0xe4[76];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[56];
            uint8_t f0x16c_8;
            uint8_t _pad_0x16d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[364];
            uint32_t f0x16c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b62f40_1) == 368, "");

struct class_146282220;
struct class_1463b7370;
struct s_1408876e0_36;
struct s_140886cc0_0;
struct s_140001440_32;
struct s_1400016d0_33;

int32_t sub_145b631e0(struct s_145b631e0_0 *a1, struct s_145b631e0_1 *a2);

#ifdef __cplusplus
}
#endif
