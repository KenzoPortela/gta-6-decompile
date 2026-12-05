#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141885440_0 s_1415cb380_2
#define s_141885440_2 s_140118050_0
#define s_141885440_3 s_140118050_0
#define s_141885440_32 s_1400019e0_34
#define s_141885440_33 s_14003d350_38
#define s_141885900_32 s_1400095a0_32
#define s_141885900_35 s_14010e990_37
#define s_141885900_36 s_1401bd830_32

struct s_141885900_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885900_33) == 16, "");
struct s_141885900_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885900_34) == 40, "");

struct s_1415cb380_2;
struct s_140118050_0;
struct s_140118050_0;

void sub_141885440(struct s_141885440_0 *a1, uint64_t a2, struct s_141885440_2 *a3, struct s_141885440_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint32_t a13);
float sub_141885900(uint32_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
