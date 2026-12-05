#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fec920_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[832];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fec920_0) == 844, "");
struct s_141fec920_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fec920_32) == 242, "");

struct s_141fec920_0;

uint64_t sub_141fec920(struct s_141fec920_0 *a1);

#ifdef __cplusplus
}
#endif
