#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442bd600_16 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bd600_16) == 152, "");

struct s_1442bd600_16;

extern const uint8_t g_1465d8178[];

struct s_1442bd600_16 *sub_1442bd600(void);

#ifdef __cplusplus
}
#endif
