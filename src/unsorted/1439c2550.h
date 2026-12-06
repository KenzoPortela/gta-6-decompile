#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c2990_32 s_14013fff0_0
#define s_1439c2fd0_0 s_14013fff0_0
#define s_1439c2990_36 s_1401424c0_35
#define s_1439c2990_33 s_1421c39c0_33
#define s_1439c2990_34 s_1421de9a0_34
#define s_1439c2990_35 s_1421de9a0_35
#define s_1439c2550_32 s_140183fc0_32
#define s_1439c2550_33 s_141f128f0_407
#define s_1439c2550_34 s_141f128f0_952
#define s_1439c2550_35 s_1401457e0_32
#define s_1439c2550_36 s_140183fc0_32
#define s_1439c2550_37 s_141f128f0_407
#define s_1439c2550_38 s_14003d350_40
#define s_1439c2550_39 s_1401457e0_32
#define s_1439c27a0_32 s_140001440_34
#define s_1439c27a0_33 s_1400065c0_32
#define s_1439c27a0_34 s_14001b020_1
#define s_1439c27a0_35 s_1400065c0_32
#define s_1439c2840_0 s_141f128f0_407
#define s_1439c2840_32 s_140006c10_32
#define s_1439c2910_32 s_140001440_34
#define s_1439c2910_33 s_1400065c0_32
#define s_1439c2910_34 s_14001b020_1
#define s_1439c2910_35 s_1400065c0_32
#define s_1439c2c20_1 s_14003aff0_32
#define s_1439c2c20_33 s_140001440_34
#define s_1439c2c20_34 s_140001440_34
#define s_1439c2c20_35 s_140001440_34
#define s_1439c2c20_36 s_140001440_34
#define s_1439c2c20_37 s_1401aded0_32
#define s_1439c2fd0_32 s_140001440_34
#define s_1439c2fd0_33 s_140001440_34
#define s_1439c31a0_0 s_141f128f0_407
#define s_1439c31a0_32 s_140006c10_32

struct s_1439c27a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c27a0_0) == 40, "");
struct s_1439c2910_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c2910_0) == 40, "");
struct s_1439c2c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c2c20_0) == 16, "");
struct s_1439c2c20_32 {
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c2c20_32) == 452, "");

struct class_146567c80;
struct s_1439c27a0_0;
struct s_141f128f0_407;
struct s_1439c2910_0;
struct s_1439c2c20_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_141f128f0_407;

extern const uint8_t g_146567c80[];

void sub_1439c2550(void);
void sub_1439c2790(struct s_1439c31a0_0 *a1);
int8_t sub_1439c27a0(struct s_1439c27a0_0 *a1, uint16_t a2);
void sub_1439c2820(struct s_1439c2840_0 *a1);
int32_t sub_1439c2830(void);
void sub_1439c2840(struct s_1439c2840_0 *a1);
int8_t sub_1439c2910(struct s_1439c2910_0 *a1, uint16_t a2);
int32_t sub_1439c2990(void *a1);
void sub_1439c2c20(struct s_1439c2c20_0 *a1, struct s_1439c2c20_1 *a2);
void sub_1439c2fd0(struct s_1439c2fd0_0 *a1, int32_t a2);
void sub_1439c31a0(struct s_1439c31a0_0 *a1);

#ifdef __cplusplus
}
#endif
