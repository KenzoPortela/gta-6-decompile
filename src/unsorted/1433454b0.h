#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433454f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433454f0_1) == 120, "");

struct s_1433454f0_1;

void *sub_1433454b0(void);
void sub_1433454e0(uint64_t a1, void *a2);
void sub_1433454f0(uint64_t a1, struct s_1433454f0_1 *a2);
void *sub_143345570(void *a1);

#ifdef __cplusplus
}
#endif
