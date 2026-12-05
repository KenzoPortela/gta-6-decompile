#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450696f0_32 s_14001a900_38
#define s_145069930_0 s_1450696f0_33
#define s_145069930_32 s_1450696f0_34
#define s_145069930_34 s_140014c60_34
#define s_145069ce0_0 s_145069c80_32

struct s_1450696f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450696f0_33) == 53, "");
struct s_1450696f0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[10];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450696f0_34) == 39, "");
struct s_145069c80_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145069c80_32) == 60, "");
#define s_145069ce0_32 class_1465b0700
#define s_145069930_33 class_1465b2120

struct class_1465ae1d0;
struct class_1465b0700;
struct class_1465b2120;
struct s_1450696f0_33;
struct s_145069c80_32;

uint64_t sub_145069930(struct s_145069930_0 *a1, uint32_t a2, uint32_t a3);
uint64_t class_1465b2120__vf16(struct class_1465b2120 *self);
uint64_t class_1465b2120__vf15(struct class_1465b2120 *self);
uint64_t sub_145069c70(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_145069c80(uint32_t a1, void *a2);
int8_t sub_145069ce0(struct s_145069ce0_0 *a1);
int32_t class_1465b0700__vf16(struct class_1465b0700 *self);

#ifdef __cplusplus
}
#endif
