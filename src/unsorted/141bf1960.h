#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf1960_0 s_140140e40_0
#define s_141bf1960_3 s_140003340_34

struct s_141bf1960_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf1960_32) == 57, "");

struct s_140140e40_0;
struct s_140003340_34;

void *sub_141bf1960(struct s_141bf1960_0 *a1, uint32_t a2, uint32_t a3, struct s_141bf1960_3 *a4);

#ifdef __cplusplus
}
#endif
