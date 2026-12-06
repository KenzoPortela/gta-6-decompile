#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450c9840_0 s_1400016d0_33
#define s_1450c9900_0 s_1408ecf50_33
#define s_1450c9750_32 s_140003c30_33
#define s_1450c9800_32 s_14109f460_40
#define s_1450c9890_32 s_1400bdef0_16
#define s_1450c99f0_32 s_140001440_32

struct s_1450c99f0_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[276];
    uint32_t f0x76c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c99f0_33) == 1904, "");

#define s_144ebf7f0_0 class_146628a10
struct class_146628a10;
struct s_1400016d0_33;
struct s_1408ecf50_33;

uint64_t sub_1450c9750(uint64_t a1, uint64_t a2);
int8_t sub_1450c9800(uint32_t a1);
int32_t sub_1450c9840(struct s_1450c9840_0 *a1);
int8_t sub_1450c9890(uint32_t a1);
int32_t sub_1450c98c0(uint32_t a1, uint32_t a2);
int32_t sub_1450c9900(struct s_1450c9900_0 *a1, uint32_t a2);
int8_t sub_1450c9980(struct s_144ebf7f0_0 *a1, uint64_t a2);
int8_t sub_1450c99a0(uint64_t a1);
uint64_t sub_1450c99f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
