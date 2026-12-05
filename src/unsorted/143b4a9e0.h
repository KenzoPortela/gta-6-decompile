#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b4a500_0 s_14002cd70_36

struct s_143b4a9e0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1260];
    uint8_t f0x4f0_8;
    uint8_t _pad_0x4f1[1];
    uint16_t f0x4f2_16;
    uint8_t _pad_0x4f4[20];
    uint16_t f0x508_16;
    uint8_t _pad_0x50a[6];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b4a9e0_1) == 1304, "");

struct s_14002cd70_36;
struct s_143b4a9e0_1;

int8_t sub_143b4a9e0(struct s_143b4a500_0 *a1, struct s_143b4a9e0_1 *a2);

#ifdef __cplusplus
}
#endif
