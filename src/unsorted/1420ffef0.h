#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ffef0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ffef0_0) == 224, "");
struct s_1420ffef0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ffef0_32) == 64, "");

struct s_1420ffef0_0;

int8_t sub_1420ffef0(struct s_1420ffef0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
