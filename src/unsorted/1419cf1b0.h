#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cf1b0_0 s_140007210_32
#define s_1419cf1b0_1 s_14138bfe0_33
#define s_1419cf1b0_32 s_140001550_32
#define s_1419cf1b0_34 s_140057c80_38
#define s_1419cf1b0_35 s_140de8460_33
#define s_1419cf1b0_36 s_14005d3e0_42
#define s_1419cf1b0_37 s_140007210_32
#define s_1419cf1b0_38 s_1401f6780_50
#define s_1419cf1b0_40 s_140066080_33

struct s_1419cf1b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cf1b0_33) == 40, "");
struct s_1419cf1b0_39 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[13];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cf1b0_39) == 22, "");

struct s_140007210_32;
struct s_14138bfe0_33;

uint64_t sub_1419cf1b0(struct s_1419cf1b0_0 *a1, struct s_1419cf1b0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
