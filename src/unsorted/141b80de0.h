#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b80ed0_2 s_1400016d0_33
#define s_141b81270_1 s_1400016d0_33
#define s_141b81270_0 s_14026c9d0_0
#define s_141b81270_2 s_1407f6940_40
#define s_141b80de0_0 s_140007210_32
#define s_141b80ed0_1 s_141b80e20_1
#define s_141b80e20_32 s_140001550_33
#define s_141b80ed0_34 s_141b80e20_32
#define s_141b80ed0_35 s_141b80e20_32
#define s_141b811a0_0 s_141b80e20_32
#define s_141b80ed0_0 s_1400032a0_0
#define s_141b80ed0_33 s_140052c00_37
#define s_141b81140_32 s_1400668b0_32
#define s_141b81270_32 s_1406ffbb0_32
#define s_141b81270_33 s_140242ce0_33

struct s_141b80e20_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b80e20_1) == 40, "");
struct s_141b80ed0_32 {
    uint8_t _pad_0x0[3909];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[13538];
    uint64_t f0x4428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b80ed0_32) == 17456, "");
struct s_141b81140_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[280];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b81140_0) == 300, "");

struct s_140007210_32;
struct s_141b80e20_1;
struct s_1400032a0_0;
struct s_141b80e20_1;
struct s_1400016d0_33;
struct s_141b81140_0;
struct s_140001550_33;
struct s_14026c9d0_0;
struct s_1400016d0_33;
struct s_1407f6940_40;

extern const uint8_t g_14616c700[];

void sub_141b80de0(struct s_141b80de0_0 *a1, struct s_141b80e20_1 *a2);
void sub_141b80e20(uint64_t a1, struct s_141b80e20_1 *a2);
uint64_t sub_141b80ed0(struct s_141b80ed0_0 *a1, struct s_141b80ed0_1 *a2, struct s_141b80ed0_2 *a3);
int8_t sub_141b81140(struct s_141b81140_0 *a1);
int8_t sub_141b811a0(struct s_141b811a0_0 *a1, uint32_t a2);
int8_t sub_141b811b0(void *a1, uint32_t a2);
uint64_t sub_141b81270(struct s_141b81270_0 *a1, struct s_141b81270_1 *a2, struct s_141b81270_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
