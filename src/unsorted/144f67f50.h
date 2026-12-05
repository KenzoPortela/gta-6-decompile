#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f67f50_32 s_14003d350_38
#define s_144f67f50_33 s_14001b020_1

struct s_144f680a0_0 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[95];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[1];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f680a0_0) == 250, "");

struct s_144f680a0_0;

void sub_144f67f50(void);
void sub_144f680a0(struct s_144f680a0_0 *a1);

#ifdef __cplusplus
}
#endif
