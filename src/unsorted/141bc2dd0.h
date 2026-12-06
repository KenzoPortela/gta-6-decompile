#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc2de0_1 s_14010ff10_33

struct s_141bc2de0_2 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc2de0_2) == 49, "");
struct s_141bc2de0_32 {
    uint8_t _pad_0x0[1312];
    uint16_t f0x520_16;
    uint8_t _pad_0x522[226];
    uint32_t f0x604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc2de0_32) == 1544, "");

struct s_14010ff10_33;
struct s_141bc2de0_2;

int8_t sub_141bc2dd0(uint8_t a1, struct s_141bc2de0_1 *a2, struct s_141bc2de0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
int8_t sub_141bc2de0(uint8_t a1, struct s_141bc2de0_1 *a2, struct s_141bc2de0_2 *a3, uint32_t a4, uint16_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
