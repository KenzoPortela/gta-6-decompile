#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423bf550_32 s_14225f390_32
#define s_1423bf550_0 s_1423bf440_0
#define s_1423bf720_0 s_1423bf440_0

struct s_1423bf440_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[608];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[2728];
    uint64_t f0xd18_64;
    uint8_t _pad_0xd20[904];
    uint64_t f0x10a8_64;
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
    uint64_t f0x10c0_64;
    uint64_t f0x10c8_64;
    uint64_t f0x10d0_64;
    uint64_t f0x10d8_64;
    uint64_t f0x10e0_64;
    uint64_t f0x10e8_64;
    uint64_t f0x10f0_64;
    uint64_t f0x10f8_64;
    uint64_t f0x1100_64;
    uint64_t f0x1108_64;
    uint64_t f0x1110_64;
    uint64_t f0x1118_64;
    uint32_t f0x1120_32;
    uint32_t f0x1124_32;
    uint32_t f0x1128_32;
    uint8_t _pad_0x112c[14];
    uint8_t f0x113a_8;
    uint8_t f0x113b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bf440_0) == 4412, "");

struct s_1423bf440_0;
struct s_1423bf440_0;
struct s_1423bf440_0;

void sub_1423bf440(struct s_1423bf440_0 *a1);
void sub_1423bf550(struct s_1423bf550_0 *a1);
void sub_1423bf720(struct s_1423bf720_0 *a1);

#ifdef __cplusplus
}
#endif
