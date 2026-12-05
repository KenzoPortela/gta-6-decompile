#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145869c70_32 s_1400016d0_33
#define s_14586a170_0 s_14026c9d0_0
#define s_145869c70_34 s_141177320_34
#define s_14586a0d0_1 s_140132610_33
#define s_14586a2d0_32 s_1401774e0_33
#define s_1400d0320_1 s_1400016d0_33
#define s_14042fa70_0 s_1400199d0_0
#define s_144f65410_1 s_1400cb5a0_34

struct s_145869c70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[368];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[68];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint8_t _pad_0x1c0[8];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[5140];
            uint64_t f0x15e0_64;
            uint8_t f0x15e8_8;
            uint8_t _pad_0x15e9[20];
            uint64_t f0x15fd_64;
            uint8_t _pad_0x1605[11];
            uint64_t f0x1610_64;
            uint8_t _pad_0x1618[5504];
            uint32_t f0x2b98_32;
            uint8_t _pad_0x2b9c[12];
            uint32_t f0x2ba8_32;
            uint8_t _pad_0x2bac[12];
            uint32_t f0x2bb8_32;
            uint8_t _pad_0x2bbc[324];
            uint8_t f0x2d00_8;
            uint8_t _pad_0x2d01[143];
            uint8_t f0x2d90_8;
            uint8_t _pad_0x2d91[367];
            uint64_t f0x2f00_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[442];
            uint8_t f0x1ba_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145869c70_33) == 12040, "");
#define s_145869c70_0 class_1463c30a0

struct class_1463c30a0;
struct s_1400016d0_33;
struct s_1400199d0_0;
#define s_140878bb0_0 class_14667eea0
struct class_14667eea0;
#define s_141b653c0_0 class_14667eea0
struct class_14667eea0;
struct s_1400cb5a0_34;
struct s_140132610_33;
struct s_14026c9d0_0;

void sub_145869c70(struct class_1463c30a0 *a1);
void sub_14586a0d0(struct s_14042fa70_0 *a1, struct s_14586a0d0_1 *a2);
int32_t sub_14586a110(struct class_1463c30a0 *a1, struct s_140878bb0_0 *a2, struct s_14586a170_0 *a3);
int8_t sub_14586a170(struct s_14586a170_0 *a1, struct s_141b653c0_0 *a2);
void sub_14586a2d0(struct s_1400d0320_1 *a1, void *a2, void *a3, struct s_144f65410_1 *a4);

#ifdef __cplusplus
}
#endif
