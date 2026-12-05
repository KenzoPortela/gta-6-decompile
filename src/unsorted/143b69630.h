#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b69630_32 s_140014c20_0

struct s_143b69630_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[44];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[48];
    uint8_t f0x170_8;
    uint8_t f0x171_8;
    uint8_t f0x172_8;
    uint8_t _pad_0x173[65];
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b69630_0) == 440, "");

struct s_143b69630_0;

int8_t sub_143b69630(struct s_143b69630_0 *a1);
int8_t sub_143b696d0(int32_t a1);

#ifdef __cplusplus
}
#endif
