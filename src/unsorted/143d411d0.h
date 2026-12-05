#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d414f0_32 s_14013fff0_0
#define s_143d41880_0 s_14013fff0_0
#define s_143d41df0_32 s_14013fff0_0
#define s_143d42180_0 s_14013fff0_0
#define s_143d414f0_36 s_1401424c0_35
#define s_143d41df0_36 s_1401424c0_35
#define s_143d414f0_33 s_1421c39c0_33
#define s_143d41df0_33 s_1421c39c0_33
#define s_143d414f0_34 s_1421de9a0_34
#define s_143d41df0_34 s_1421de9a0_34
#define s_143d414f0_35 s_1421de9a0_35
#define s_143d41df0_35 s_1421de9a0_35
#define s_143d411d0_32 s_14003d350_40
#define s_143d411d0_33 s_141f128f0_952
#define s_143d411d0_34 s_141f128f0_952
#define s_143d413a0_0 s_141f128f0_407
#define s_143d413a0_32 s_140006c10_32
#define s_143d41470_32 s_140001440_34
#define s_143d41470_33 s_1400065c0_32
#define s_143d41470_34 s_14001b020_1
#define s_143d41470_35 s_1400065c0_32
#define s_143d41780_1 s_14003aff0_32
#define s_143d41ac0_0 s_143d41780_32
#define s_143d41780_33 s_1401aded0_32
#define s_143d41880_32 s_140001440_34
#define s_143d41880_33 s_140001440_34
#define s_143d41ac0_32 s_140001440_34
#define s_143d41ac0_33 s_140001440_34
#define s_143d41ac0_34 s_140001440_34
#define s_143d41d20_0 s_141f128f0_407
#define s_143d41d20_32 s_140006c10_32
#define s_143d42080_1 s_14003aff0_32
#define s_143d423c0_0 s_143d42080_32
#define s_143d42080_33 s_1401aded0_32
#define s_143d42180_32 s_140001440_34
#define s_143d42180_33 s_140001440_34
#define s_143d423c0_32 s_140001440_34
#define s_143d423c0_33 s_140001440_34
#define s_143d423c0_34 s_140001440_34
#define s_143d42620_0 s_141f128f0_407
#define s_143d42620_32 s_140006c10_32
#define s_1419ce2c0_0 s_14016e410_0

struct s_143d41470_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d41470_0) == 40, "");
struct s_143d41780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d41780_0) == 16, "");
struct s_143d41780_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d41780_32) == 452, "");
struct s_143d42080_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d42080_0) == 16, "");
struct s_143d42080_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[56];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d42080_32) == 452, "");

struct s_14016e410_0;
struct s_141f128f0_407;
struct s_143d41470_0;
struct s_143d41780_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d41780_32;
struct s_141f128f0_407;
struct s_143d42080_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d42080_32;
struct s_141f128f0_407;

void sub_143d411d0(uint64_t a1, struct s_1419ce2c0_0 *a2);
void sub_143d41370(struct s_143d42620_0 *a1);
void sub_143d41380(struct s_143d41d20_0 *a1);
void sub_143d41390(struct s_143d413a0_0 *a1);
void sub_143d413a0(struct s_143d413a0_0 *a1);
int8_t sub_143d41470(struct s_143d41470_0 *a1, uint16_t a2);
int32_t sub_143d414f0(void *a1);
void sub_143d41780(struct s_143d41780_0 *a1, struct s_143d41780_1 *a2);
void sub_143d41880(struct s_143d41880_0 *a1, int32_t a2);
void sub_143d41ac0(struct s_143d41ac0_0 *a1, int32_t a2);
void sub_143d41d20(struct s_143d41d20_0 *a1);
int32_t sub_143d41df0(void *a1);
void sub_143d42080(struct s_143d42080_0 *a1, struct s_143d42080_1 *a2);
void sub_143d42180(struct s_143d42180_0 *a1, int32_t a2);
void sub_143d423c0(struct s_143d423c0_0 *a1, int32_t a2);
void sub_143d42620(struct s_143d42620_0 *a1);

#ifdef __cplusplus
}
#endif
