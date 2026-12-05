#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb2930_1 s_14048a690_39

struct s_141bb2930_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[357];
    uint64_t f0x19d_64;
    uint8_t _pad_0x1a5[27];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[3704];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[20];
    uint32_t f0x106c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb2930_0) == 4208, "");

struct s_141bb2930_0;
struct s_14048a690_39;

uint64_t sub_141bb2930(struct s_141bb2930_0 *a1, struct s_141bb2930_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
