#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c46b80_0 s_140091790_0
#define s_143c46be0_33 s_140005d90_32

struct s_143c46be0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c46be0_32) == 25, "");

struct s_140091790_0;

extern uint64_t g_146de77c0;

int32_t sub_143c46b80(struct s_143c46b80_0 *a1);
uint64_t sub_143c46be0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
