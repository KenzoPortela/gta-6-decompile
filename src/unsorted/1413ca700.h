#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ca700_1 s_1400016d0_33
#define s_1413ca700_33 s_140001440_34
#define s_1401331f0_1 s_1400016d0_33

struct s_1413ca700_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10864];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[33208];
    uint32_t f0xac34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca700_32) == 44088, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_1413ca700(struct s_1401331f0_1 *a1, struct s_1413ca700_1 *a2);

#ifdef __cplusplus
}
#endif
