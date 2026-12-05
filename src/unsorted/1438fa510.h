#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438fcd90_35 s_1415c97c0_32
#define s_1438fcd90_32 s_1400095e0_32
#define s_1438fcd90_33 s_140061300_0
#define s_1438fcd90_34 s_14001a900_38
#define s_1438fd250_32 s_1400095e0_32
#define s_1438fd250_33 s_140061300_0
#define s_1438fd340_32 s_1400095e0_32
#define s_1438fd340_33 s_140061300_0
#define s_1438fd430_32 s_1400095e0_32
#define s_1438fd430_33 s_140061300_0
#define s_1438fd550_32 s_1424725e0_32

struct s_1438fa510_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fa510_0) == 143, "");
struct s_1438fa510_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[28];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fa510_1) == 151, "");
struct s_1438fd550_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fd550_33) == 24, "");
#define s_1438fcd90_0 class_14651c7e0

struct class_14651c7e0;
struct class_14668a2f0;
struct s_1438fa510_0;
struct s_1438fa510_1;

extern const uint8_t g_14651c7e0[];
extern const v256_t g_14651d514;

int8_t sub_1438fa510(struct s_1438fa510_0 *a1, struct s_1438fa510_1 *a2);
uint64_t class_14651c7e0__vf15(uint64_t a1, uint64_t a2);
void sub_1438fcd90(struct class_14651c7e0 *a1);
void sub_1438fd250(struct class_14651c7e0 *a1);
void sub_1438fd340(struct class_14651c7e0 *a1);
void sub_1438fd430(struct class_14651c7e0 *a1);

#ifdef __cplusplus
}
#endif
