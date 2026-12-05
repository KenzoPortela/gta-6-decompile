#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143390f70_32 s_140691870_32

struct s_143390f70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143390f70_0) == 53, "");

struct s_143390f70_0;

uint64_t sub_143390f70(struct s_143390f70_0 *a1);

#ifdef __cplusplus
}
#endif
