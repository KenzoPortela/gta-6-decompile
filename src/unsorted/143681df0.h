#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143681df0_0 s_140014c20_0
#define s_143681df0_32 s_140057970_32

struct s_143681df0_1 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143681df0_1) == 42, "");

struct s_140014c20_0;
struct s_143681df0_1;

uint64_t sub_143681df0(struct s_143681df0_0 *a1, struct s_143681df0_1 *a2);

#ifdef __cplusplus
}
#endif
