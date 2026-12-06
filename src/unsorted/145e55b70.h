#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e55b70_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e55b70_16) == 32, "");
struct s_145e55b70_32 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e55b70_32) == 132, "");

struct class_14662e9f0;
struct s_145e55b70_16;

extern uint8_t g_149e2f7e0;


#ifdef __cplusplus
}
#endif
