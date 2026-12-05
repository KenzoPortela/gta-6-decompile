#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245b830_0 s_1400552e0_1
#define s_14245b830_35 s_140b182f0_34
#define s_14245b560_0 s_1407af4e0_0
#define s_14245b560_32 s_140219b80_37
#define s_14245b560_33 s_140088f00_0
#define s_14245b600_1 s_14245b560_33
#define s_14245b810_32 s_1401cb630_33
#define s_14245b830_34 s_140014c20_0
#define s_14245b830_36 s_140014c20_0
#define s_14245b830_38 s_1405dbe70_32
#define s_14245ba20_32 s_140001550_32
#define s_14245ba20_33 s_140003a10_33
#define s_140074680_0 s_1400552e0_1
#define s_144eddd10_0 s_1400552e0_1

struct s_14245b600_0 {
    uint8_t _pad_0x0[2184];
    uint32_t f0x888_32;
    uint32_t f0x88c_32;
    uint32_t f0x890_32;
    uint32_t f0x894_32;
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245b600_0) == 2208, "");
struct s_14245b810_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245b810_0) == 872, "");
struct s_14245b830_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[624];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245b830_32) == 768, "");
struct s_14245b830_37 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[40];
    union { uint64_t f0x90_64; double f0x90_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245b830_37) == 152, "");
#define s_14245b830_33 class_146627d10

struct s_1400552e0_1;
struct s_1407af4e0_0;
struct s_14245b600_0;
struct s_140088f00_0;
struct s_14245b810_0;
struct s_1400552e0_1;
struct s_1400552e0_1;

void sub_14245b560(struct s_14245b560_0 *a1, uint32_t a2);
void *sub_14245b5d0(uint32_t a1, void *a2, uint32_t a3);
void sub_14245b600(struct s_14245b600_0 *a1, struct s_14245b600_1 *a2);
void sub_14245b810(struct s_14245b810_0 *a1, void *a2);
void sub_14245b830(struct s_14245b830_0 *a1, void *a2);
void *sub_14245ba20(struct s_144eddd10_0 *a1);
uint64_t sub_14245ba70(struct s_140074680_0 *a1);

#ifdef __cplusplus
}
#endif
