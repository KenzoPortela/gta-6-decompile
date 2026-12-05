#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168c4c0_0 s_140003fc0_0
#define s_14168c4c0_33 s_14001a900_38
#define s_14168c4c0_34 s_1400155c0_1
#define s_14168c4c0_35 s_1400155c0_1

struct s_14168c4c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c4c0_32) == 48, "");

struct s_140003fc0_0;

void sub_14168c4c0(struct s_14168c4c0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
