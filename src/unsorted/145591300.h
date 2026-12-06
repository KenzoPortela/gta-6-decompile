#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145591300_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145591300_0) == 32, "");
struct s_145591300_32 {
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145591300_32) == 96, "");

struct s_145591300_0;

uint64_t sub_145591300(struct s_145591300_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
