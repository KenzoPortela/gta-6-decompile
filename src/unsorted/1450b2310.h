#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b2310_0 s_1400778c0_32
#define s_1450b2330_32 s_140019720_34
#define s_1450b23a0_32 s_140019720_34
#define s_1450b2410_32 s_1401efcf0_33
#define s_1450b2410_33 s_14003d350_38
#define s_1450b2410_34 s_1401efcf0_33

struct s_1450b2410_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b2410_0) == 224, "");
#define s_1450b2310_1 class_1462e6510

struct s_1401efcf0_0;
struct s_1400778c0_32;
#define s_1450b2310_1 class_1462e6510
struct class_1462e6510;
struct s_1450b2410_0;

void sub_1450b2310(struct s_1450b2310_0 *a1, struct s_1450b2310_1 *a2);
void sub_1450b2330(struct s_1450b2410_0 *a1, uint32_t a2);
void sub_1450b23a0(struct s_1401efcf0_0 *a1, uint32_t a2);
void sub_1450b2410(struct s_1450b2410_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
