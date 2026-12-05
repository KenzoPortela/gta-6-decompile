#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183ddd0_33 s_140001440_34

struct s_14183ddd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ddd0_0) == 149, "");
struct s_14183ddd0_32 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183ddd0_32) == 92, "");

struct s_14183ddd0_0;

void sub_14183ddb0(struct s_14183ddd0_0 *a1);
void sub_14183ddc0(struct s_14183ddd0_0 *a1);
void sub_14183ddd0(struct s_14183ddd0_0 *a1);

#ifdef __cplusplus
}
#endif
