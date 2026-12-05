#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145af7a40_0 {
    uint8_t _pad_0x0[7808];
    uint32_t f0x1e80_32;
    uint8_t _pad_0x1e84[68];
    uint32_t f0x1ec8_32;
    uint8_t _pad_0x1ecc[36];
    uint32_t f0x1ef0_32;
    uint8_t _pad_0x1ef4[32];
    uint64_t f0x1f14_64;
    uint64_t f0x1f1c_64;
    uint8_t _pad_0x1f24[8];
    uint64_t f0x1f2c_64;
    uint32_t f0x1f34_32;
    uint8_t _pad_0x1f38[56];
    uint32_t f0x1f70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145af7a40_0) == 8052, "");

struct s_145af7a40_0;

extern uint32_t g_149aa5d90;

int32_t sub_145af78a0(void);
void sub_145af7980(void);
struct s_145af7a40_0 *sub_145af7a40(struct s_145af7a40_0 *a1);
void *sub_145af7ad0(void *a1);

#ifdef __cplusplus
}
#endif
