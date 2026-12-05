#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd8e70_32 s_140001550_32
#define s_144fd8e70_34 s_140003a10_33
#define s_144fd8e70_35 s_140003a10_33
#define s_144fd8e70_36 s_140003a10_33
#define s_144fd9d80_16 s_1401ebae0_34
#define s_144fd9d80_32 s_140001550_32
#define s_144fd9d80_33 s_140003a10_33
#define s_144fd9d80_34 s_1401ebae0_34
#define s_144fd9dd0_32 s_140001550_32
#define s_144fd9dd0_33 s_140003a10_33
#define s_144fd9dd0_34 s_1401ebae0_34
#define s_144fd9dd0_35 s_140003a10_33
#define s_144fd9ff0_0 s_140003fc0_0

struct s_144fd8e70_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[752];
    uint64_t f0x13a8_64;
    uint8_t _pad_0x13b0[136];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd8e70_33) == 5185, "");

struct s_1401ebae0_34;
struct s_140003fc0_0;

uint64_t sub_144fd8e70(uint32_t a1, uint64_t a2, uint64_t a3);
struct s_144fd9d80_16 *sub_144fd9d80(uint64_t a1);
void *sub_144fd9dd0(void *a1, uint64_t a2);
int8_t sub_144fd9e60(void *a1);
void sub_144fd9ff0(struct s_144fd9ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
