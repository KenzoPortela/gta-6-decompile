#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14586df20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14586df20_0) == 44, "");

struct s_14586df20_0;

struct s_14586df20_0 *sub_14586def0(void);
struct s_14586df20_0 *sub_14586df20(struct s_14586df20_0 *a1);

#ifdef __cplusplus
}
#endif
