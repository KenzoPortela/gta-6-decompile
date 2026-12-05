#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d6bea0_32 s_14013fff0_0
#define s_143d6c230_0 s_14013fff0_0
#define s_143d6bea0_36 s_1401424c0_35
#define s_143d6bea0_33 s_1421c39c0_33
#define s_143d6bea0_34 s_1421de9a0_34
#define s_143d6bea0_35 s_1421de9a0_35
#define s_143d6c130_1 s_14003aff0_32
#define s_143d6c570_0 s_143d6c130_32
#define s_143d6c130_33 s_1401aded0_32
#define s_143d6c230_32 s_140001440_34
#define s_143d6c230_33 s_140001440_34
#define s_143d6c230_34 s_140001440_34
#define s_143d6c510_0 s_143d6c470_0
#define s_143d6c470_32 s_14000b5b0_33
#define s_143d6c570_32 s_140001440_34
#define s_143d6c570_33 s_140001440_34

struct s_143d6c130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c130_0) == 16, "");
struct s_143d6c130_32 {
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
_Static_assert(sizeof(struct s_143d6c130_32) == 452, "");
struct s_143d6c470_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[23];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c470_0) == 252, "");
struct s_143d6c510_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c510_32) == 1096, "");
struct s_143d6c510_33 {
    uint8_t _pad_0x0[2520];
    uint64_t f0x9d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6c510_33) == 2528, "");

struct s_143d6c130_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143d6c470_0;
struct s_143d6c470_0;
struct s_143d6c130_32;

int32_t sub_143d6bea0(void *a1);
void sub_143d6c130(struct s_143d6c130_0 *a1, struct s_143d6c130_1 *a2);
void sub_143d6c230(struct s_143d6c230_0 *a1, int32_t a2);
int8_t sub_143d6c470(struct s_143d6c470_0 *a1);
void sub_143d6c510(struct s_143d6c510_0 *a1, uint32_t a2);
void sub_143d6c570(struct s_143d6c570_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
