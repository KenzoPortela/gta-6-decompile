#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143819a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1024];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[1048];
    uint64_t f0x858_64;
    uint8_t _pad_0x860[128];
    uint64_t f0x8e0_64;
    uint8_t _pad_0x8e8[128];
    uint64_t f0x968_64;
    uint8_t _pad_0x970[128];
    uint64_t f0x9f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143819a10_0) == 2552, "");

struct s_143819a10_0;

void sub_143819a10(struct s_143819a10_0 *a1);
void sub_143819ab0(void *a1);

#ifdef __cplusplus
}
#endif
