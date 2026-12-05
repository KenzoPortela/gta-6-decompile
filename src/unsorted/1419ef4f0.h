#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ef4f0_1 s_1400016d0_33
#define s_1419ef4f0_38 s_1400016d0_33
#define s_1419ef4f0_0 s_140007210_32
#define s_1419ef4f0_32 s_140001550_32
#define s_1419ef4f0_33 s_140003a10_33
#define s_1419ef4f0_34 s_140038eb0_34
#define s_1419ef4f0_35 s_14116a9e0_36
#define s_1419ef4f0_36 s_1406e8cd0_34
#define s_1419ef4f0_37 s_140001440_34
#define s_1419ef4f0_39 s_140003a10_33
#define s_1419ef4f0_41 s_140001440_34
#define s_1419ef4f0_42 s_140003c30_33
#define s_1419ef4f0_43 s_140001440_32

struct s_1419ef4f0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13242];
            uint8_t f0x33ba_8;
            uint8_t f0x33bb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13242];
            uint16_t f0x33ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ef4f0_40) == 13244, "");
struct s_1419ef4f0_44 {
    uint8_t _pad_0x0[4400];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ef4f0_44) == 4408, "");

struct s_140007210_32;
struct s_1400016d0_33;

void sub_1419ef4f0(struct s_1419ef4f0_0 *a1, struct s_1419ef4f0_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
