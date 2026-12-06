#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420b3200_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b3200_16) == 32, "");
struct s_1420b3200_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b3200_32) == 28, "");

struct class_1465a9c60;
struct s_1420b3200_16;

extern const v256_t g_14617ab00;


#ifdef __cplusplus
}
#endif
