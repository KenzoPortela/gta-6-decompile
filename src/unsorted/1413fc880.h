#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fc880_1 s_1400016d0_33
#define s_1413fc900_0 s_1400016d0_33
#define s_1413fc880_0 s_140001440_32
#define s_1413fc880_33 s_14006ba10_33
#define s_1413fc900_32 s_14006ba10_33

struct s_1413fc880_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[2181];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc880_32) == 2208, "");
struct s_1413fc900_34 {
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[2];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[130];
    uint16_t f0xa6_16;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc900_34) == 174, "");
#define s_1413fc880_34 class_146208640
#define s_1413fc900_33 class_1463e5de0

struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1413fc880(struct s_1413fc880_0 *a1, struct s_1413fc880_1 *a2, uint64_t a3);
int32_t sub_1413fc900(struct s_1413fc900_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
