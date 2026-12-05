#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145227280_0 s_1408f65b0_0
#define s_145227280_32 s_140002320_36

struct s_145227280_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145227280_2) == 108, "");

struct s_1408f65b0_0;
struct s_145227280_2;

__regs_t sub_145227280(struct s_145227280_0 *a1, uint32_t a2, struct s_145227280_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
