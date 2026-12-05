#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b1df20_0 s_1400016d0_33
#define s_143b1e0c0_0 s_1400016d0_33
#define s_143b1e360_1 s_1400016d0_33
#define s_143b1e410_1 s_1400016d0_33
#define s_143b1e4c0_32 s_14011c6a0_32
#define s_143b1e4c0_2 s_143987ab0_0
#define s_143b1df20_32 s_140001550_32
#define s_143b1df20_33 s_140003a10_33
#define s_143b1df20_34 s_140003a10_33
#define s_143b1df20_35 s_140003a10_33
#define s_143b1df20_36 s_140003a10_33
#define s_143b1e0c0_32 s_140001440_32
#define s_143b1e360_32 s_140001550_32
#define s_143b1e360_33 s_14145aee0_39
#define s_143b1e360_34 s_140003a10_33
#define s_143b1e410_32 s_14145aee0_39
#define s_1401a8c80_0 s_1400016d0_33
#define s_1408b0940_1 s_1400016d0_33
#define s_143988040_0 s_1400016d0_33

struct s_143b1df20_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1df20_3) == 28, "");
struct s_143b1e0c0_3 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1e0c0_3) == 104, "");
struct s_143b1e4c0_33 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[8];
    uint8_t f0x214_8;
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b1e4c0_33) == 534, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143b1df20_3;
struct s_1400016d0_33;
struct s_143b1e0c0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143987ab0_0;

int32_t sub_143b1ded0(struct s_143b1df20_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1df20_3 *a4, uint64_t a5);
int32_t sub_143b1df20(struct s_143b1df20_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1df20_3 *a4);
int32_t sub_143b1e0c0(struct s_143b1e0c0_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1e0c0_3 *a4, uint64_t a5);
int32_t sub_143b1e360(struct s_143988040_0 *a1, struct s_143b1e360_1 *a2, struct s_143b1e4c0_2 *a3, uint8_t a4);
int32_t sub_143b1e410(struct s_1401a8c80_0 *a1, struct s_143b1e410_1 *a2, uint8_t a3);
int32_t sub_143b1e4c0(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, struct s_143b1e4c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
