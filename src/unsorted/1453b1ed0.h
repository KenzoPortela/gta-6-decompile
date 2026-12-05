#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b1ed0_0 s_141427ef0_33
#define s_1453b1ef0_32 s_140001440_34
#define s_1453b1ef0_33 s_140031d50_32
#define s_1453b1ef0_34 s_1412c4d70_33
#define s_1453b1ef0_35 s_141085d70_1
#define s_1453b1ef0_36 s_140031d50_32
#define s_1453b1ef0_37 s_1412c4d70_33
#define s_1453b1ef0_40 s_140930c90_34

struct s_1453b1ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[17];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ef0_0) == 102, "");
struct s_1453b1ef0_38 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[192];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ef0_38) == 328, "");
struct s_1453b1ef0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[316];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b1ef0_39) == 341, "");

struct s_141427ef0_33;
struct s_1453b1ef0_0;

int32_t sub_1453b1ed0(struct s_1453b1ed0_0 *a1);
uint64_t sub_1453b1ef0(struct s_1453b1ef0_0 *a1);

#ifdef __cplusplus
}
#endif
