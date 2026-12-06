#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423cc8b0_2 s_140007210_32
#define s_1423cc8d0_0 s_1401513b0_33
#define s_1423cc900_0 s_1401513b0_33
#define s_1423cc940_32 s_140001830_35
#define s_1423cccf0_32 s_14014bac0_33
#define s_1423cccf0_34 s_140c8f740_41

struct s_1423cc940_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cc940_0) == 184, "");
struct s_1423cccf0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cccf0_0) == 144, "");
struct s_1423cccf0_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cccf0_33) == 184, "");
struct s_1423cd160_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cd160_0) == 168, "");
struct s_1423cd290_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cd290_0) == 96, "");

struct class_1461cf360;
struct s_140007210_32;
struct s_1401513b0_33;
struct s_1401513b0_33;
struct s_1423cc940_0;
struct s_1423cccf0_0;
struct s_1423cd160_0;
struct s_1423cd290_0;

uint64_t sub_1423cc8b0(struct s_1423cd290_0 *a1, uint64_t a2, struct s_1423cc8b0_2 *a3);
int32_t sub_1423cc8d0(struct s_1423cc8d0_0 *a1, uint32_t a2);
uint64_t sub_1423cc900(struct s_1423cc900_0 *a1, uint32_t a2);
void *sub_1423cc940(struct s_1423cc940_0 *a1, void *a2, uint64_t a3, uint64_t a4);
uint64_t sub_1423cccf0(struct s_1423cccf0_0 *a1, uint32_t a2);
int32_t sub_1423cd160(struct s_1423cd160_0 *a1, uint32_t a2);
void sub_1423cd290(struct s_1423cd290_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
