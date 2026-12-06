#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c5a3a0_0 s_1400016d0_33
#define s_143c5a3e0_0 s_1400016d0_33
#define s_143c5a280_32 s_140001440_32
#define s_143c5a2d0_32 s_140217690_32
#define s_143c5a310_32 s_14077d0f0_32
#define s_143c5a3e0_33 s_140001440_32
#define s_140424b10_0 s_140007210_32
#define s_140b75e70_0 s_1400016d0_33

struct s_143c5a280_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a280_0) == 16, "");
struct s_143c5a340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28304];
    uint32_t f0x6ea0_32;
    uint32_t f0x6ea4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a340_0) == 28328, "");
struct s_143c5a3e0_32 {
    uint8_t _pad_0x0[1440];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a3e0_32) == 1448, "");
#define s_143c5a2d0_0 class_1462e6510

struct s_140007210_32;
struct s_1400016d0_33;
struct s_143c5a280_0;
#define s_143c5a2d0_0 class_1462e6510
struct class_1462e6510;
struct s_143c5a340_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_143c5a1e0(uint32_t a1, uint8_t a2, uint8_t a3);
int8_t sub_143c5a250(struct s_140b75e70_0 *a1);
struct s_140424b10_0 *sub_143c5a280(struct s_143c5a280_0 *a1);
void sub_143c5a2c0(void *a1, uint64_t a2);
float sub_143c5a2d0(struct s_143c5a2d0_0 *a1);
int8_t sub_143c5a310(uint32_t a1);
float sub_143c5a340(struct s_143c5a340_0 *a1);
int32_t sub_143c5a3a0(struct s_143c5a3a0_0 *a1);
void sub_143c5a3e0(struct s_143c5a3e0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
