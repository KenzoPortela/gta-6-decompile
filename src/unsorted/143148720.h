#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143148720_33 s_1400535c0_34
#define s_1431488a0_0 s_140385840_0
#define s_1431488a0_32 s_140001550_32
#define s_1431488a0_33 s_14004cb50_0
#define s_1431488a0_34 s_140004390_34
#define s_1431488a0_35 s_140003a10_33
#define s_1431488a0_36 s_140385840_32
#define s_143148b80_0 s_14024d4b0_34
#define s_143148b80_32 s_140001550_32
#define s_143148b80_33 s_14004cb50_0
#define s_143148b80_34 s_140004390_34
#define s_143148b80_35 s_140003a10_33

struct s_143148720_0 {
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[1600];
    uint8_t f0xb28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143148720_0) == 2857, "");
struct s_143148720_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143148720_32) == 16, "");

struct s_143148720_0;
struct s_140385840_0;
struct s_14024d4b0_34;

int8_t sub_143148720(struct s_143148720_0 *a1, uint64_t a2);
int32_t sub_1431488a0(struct s_1431488a0_0 *a1, uint64_t a2);
int8_t sub_143148b80(struct s_143148b80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
