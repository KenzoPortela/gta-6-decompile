#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b43590_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b43590_1) == 76, "");
struct s_142b435f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint32_t f0xe_32;
    uint8_t _pad_0x12[38];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b435f0_0) == 76, "");

struct s_142b43590_1;
struct s_142b435f0_0;

struct s_142b435f0_0 *sub_142b43550(void);
void sub_142b43580(uint64_t a1, struct s_142b435f0_0 *a2);
void sub_142b43590(uint64_t a1, struct s_142b43590_1 *a2);
struct s_142b435f0_0 *sub_142b435f0(struct s_142b435f0_0 *a1);

#ifdef __cplusplus
}
#endif
