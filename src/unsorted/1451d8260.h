#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d8260_1 s_1404b37b0_1

struct s_1451d8260_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d8260_0) == 40, "");

struct s_1451d8260_0;
struct s_1404b37b0_1;

struct s_1451d8260_0 *sub_1451d8260(struct s_1451d8260_0 *a1, struct s_1451d8260_1 *a2);

#ifdef __cplusplus
}
#endif
