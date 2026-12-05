#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d7880_33 s_1400016d0_33
#define s_1442d7880_34 s_140212fd0_33
#define s_1442d7880_32 s_140214df0_32
#define s_1442d7810_1 s_1400095e0_32
#define s_1442d7880_36 s_143605980_36
#define s_1442d7880_37 s_1434b95b0_2
#define s_1442d7880_39 s_1400eedf0_33
#define s_1442d7880_40 s_1403c7ca0_33
#define s_1442d7880_41 s_1400705e0_33
#define s_1442d7b60_32 s_140001440_32

struct s_1442d7880_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7880_0) == 81, "");
struct s_1442d7880_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[136];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[48];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7880_35) == 253, "");
struct s_1442d7880_38 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7880_38) == 4592, "");
struct s_1442d7b60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d7b60_0) == 60, "");

struct s_1400095e0_32;
struct s_1442d7880_0;
struct s_1442d7b60_0;

void sub_1442d7810(uint64_t a1, struct s_1442d7810_1 *a2);
int32_t sub_1442d7880(struct s_1442d7880_0 *a1);
int32_t sub_1442d7b60(struct s_1442d7b60_0 *a1);

#ifdef __cplusplus
}
#endif
