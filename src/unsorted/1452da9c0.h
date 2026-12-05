#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da9c0_2 s_1404ecfe0_3

struct s_1452da9c0_0 {
    uint8_t _pad_0x0[1936];
    uint32_t f0x790_32;
    uint8_t _pad_0x794[12];
    uint64_t f0x7a0_64;
    uint8_t _pad_0x7a8[472];
    uint32_t f0x980_32;
    uint32_t f0x984_32;
    uint8_t _pad_0x988[8];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452da9c0_0) == 2456, "");

struct s_1452da9c0_0;
struct s_1404ecfe0_3;

uint64_t sub_1452da9c0(struct s_1452da9c0_0 *a1, uint32_t a2, struct s_1452da9c0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
