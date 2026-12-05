#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436fc4f0_0 {
    uint8_t _pad_0x0[2464];
    uint32_t f0x9a0_32;
    uint8_t _pad_0x9a4[52];
    uint32_t f0x9d8_32;
    uint8_t _pad_0x9dc[28];
    uint32_t f0x9f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc4f0_0) == 2556, "");
struct s_1436fc4f0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc4f0_1) == 124, "");

struct s_1436fc4f0_0;
struct s_1436fc4f0_1;

void sub_1436fc4f0(struct s_1436fc4f0_0 *a1, struct s_1436fc4f0_1 *a2);

#ifdef __cplusplus
}
#endif
