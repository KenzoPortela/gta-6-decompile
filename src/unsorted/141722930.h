#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141722930_0 s_140d29520_32
#define s_141722930_34 s_141722930_33

struct s_141722930_32 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[1384];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722930_32) == 1592, "");
struct s_141722930_33 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722930_33) == 220, "");

struct s_140d29520_32;

void sub_141722930(struct s_141722930_0 *a1);

#ifdef __cplusplus
}
#endif
