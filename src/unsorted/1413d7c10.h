#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d7c10_1 s_1400016d0_33
#define s_1413d7c10_3 s_14033f050_33
#define s_1413d7c10_2 s_14003d350_38
#define s_1413d7c10_32 s_1400019e0_34
#define s_1413d7c10_33 s_1400019e0_34
#define s_1413d7c10_34 s_140253c20_33
#define s_1413d7da0_32 s_1403131c0_33
#define s_1413d7dc0_32 s_140057970_32
#define s_1413d7e30_32 s_140001550_32
#define s_1413d7e30_33 s_140003a10_33
#define s_1413d7e30_35 s_140038eb0_34
#define s_1413d7e30_36 s_1400778c0_32
#define s_14033f050_33 s_14003be70_32

struct s_1413d7c10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7c10_0) == 59, "");
struct s_1413d7c10_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7c10_35) == 80, "");
struct s_1413d7dc0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7dc0_0) == 170, "");
struct s_1413d7e30_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[8];
            uint8_t f0x22_8;
            uint8_t f0x23_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7e30_34) == 36, "");
struct s_1413d7e30_37 {
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[163];
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[24];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d7e30_37) == 560, "");

struct s_1413d7c10_0;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_14003be70_32;
struct s_1413d7dc0_0;

struct s_1413d7c10_0 *sub_1413d7c10(struct s_1413d7c10_0 *a1, struct s_1413d7c10_1 *a2, struct s_1413d7c10_2 *a3, struct s_1413d7c10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
uint64_t sub_1413d7da0(uint32_t a1);
void *sub_1413d7dc0(struct s_1413d7dc0_0 *a1, uint32_t a2);
int8_t sub_1413d7e30(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
