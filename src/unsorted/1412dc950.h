#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412dc950_0 s_1400554e0_0

struct s_1412dc980_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc980_32) == 24, "");

struct s_1400554e0_0;

int32_t sub_1412dc950(struct s_1412dc950_0 *a1);
int32_t sub_1412dc980(uint32_t a1);

#ifdef __cplusplus
}
#endif
