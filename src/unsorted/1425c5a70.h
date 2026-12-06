#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425c5ab0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c5ab0_0) == 54, "");

struct s_1425c5ab0_0;

struct s_1425c5ab0_0 *sub_1425c5a70(void);
void sub_1425c5aa0(uint64_t a1, struct s_1425c5ab0_0 *a2);
struct s_1425c5ab0_0 *sub_1425c5ab0(struct s_1425c5ab0_0 *a1);

#ifdef __cplusplus
}
#endif
