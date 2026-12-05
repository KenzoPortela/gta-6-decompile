#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14210c720_0 s_140001440_32

struct s_14210c720_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[1232];
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[104];
    uint8_t f0x550_8;
    uint8_t _pad_0x551[839];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210c720_32) == 2288, "");

struct s_140001440_32;

int32_t sub_14210c720(struct s_14210c720_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
