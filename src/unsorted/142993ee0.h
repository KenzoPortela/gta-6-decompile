#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142993f20_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142993f20_1) == 84, "");
struct s_142993f60_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142993f60_0) == 84, "");

struct s_142993f20_1;
struct s_142993f60_0;

struct s_142993f60_0 *sub_142993ee0(void);
void sub_142993f10(uint64_t a1, struct s_142993f60_0 *a2);
void sub_142993f20(uint64_t a1, struct s_142993f20_1 *a2);
struct s_142993f60_0 *sub_142993f60(struct s_142993f60_0 *a1);

#ifdef __cplusplus
}
#endif
