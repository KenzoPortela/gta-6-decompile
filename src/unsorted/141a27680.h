#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a27d60_2 s_141a276b0_3
#define s_141a27c90_1 s_141a276b0_33
#define s_141a276b0_34 s_1400095a0_32
#define s_141a27bc0_3 s_140050480_35
#define s_141a27c90_32 s_1400189b0_35
#define s_141a27d60_32 s_1400095a0_32
#define s_14300af80_0 s_1401ec2b0_35
#define s_144faa920_1 s_1400016d0_33

struct s_141a276b0_0 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a276b0_0) == 48, "");
struct s_141a276b0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a276b0_3) == 20, "");
struct s_141a276b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a276b0_32) == 32, "");
struct s_141a276b0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a276b0_33) == 110, "");
#define s_141a276b0_35 class_146208640
#define s_141a27ba0_0 class_146699e40
#define s_141a27c90_0 class_146699e40

#define s_140993d40_0 class_146699e40
struct class_146699e40;
struct s_141a276b0_0;
struct s_141a276b0_3;
#define s_141a27ba0_0 class_146699e40
struct class_146699e40;
struct s_140050480_35;
#define s_141a27c90_0 class_146699e40
struct class_146699e40;
struct s_141a276b0_33;
struct s_141a276b0_3;
struct s_1401ec2b0_35;
struct s_1400016d0_33;

void sub_141a27680(struct s_141a276b0_0 *a1, struct s_14300af80_0 *a2, struct s_144faa920_1 *a3, struct s_141a276b0_3 *a4, uint64_t a5, uint32_t a6);
void sub_141a276b0(struct s_141a276b0_0 *a1, struct s_14300af80_0 *a2, struct s_144faa920_1 *a3, struct s_141a276b0_3 *a4, uint32_t a5, uint64_t a6);
void sub_141a27b80(struct s_140993d40_0 *a1);
void sub_141a27ba0(struct s_141a27ba0_0 *a1);
int8_t sub_141a27bc0(void *a1, struct s_14300af80_0 *a2, uint64_t a3, struct s_141a27bc0_3 *a4, uint64_t a5, uint32_t a6);
struct s_141a27c90_0 *sub_141a27c90(struct s_141a27c90_0 *a1, struct s_141a27c90_1 *a2, uint64_t a3);
int8_t sub_141a27d60(void *a1, struct s_144faa920_1 *a2, struct s_141a27d60_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
