#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441d3ec0_35 s_1441d3ec0_33
#define s_1441d3ec0_36 s_140121f20_32

struct s_1441d3ec0_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d3ec0_32) == 104, "");
struct s_1441d3ec0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d3ec0_33) == 104, "");
struct s_1441d3ec0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d3ec0_34) == 96, "");

uint64_t sub_1441d3ec0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
