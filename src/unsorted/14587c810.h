#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14587c820_0 {
    uint8_t _pad_0x0[688];
    uint32_t f0x2b0_32;
    uint8_t f0x2b4_8;
    uint8_t _pad_0x2b5[3];
    uint32_t f0x2b8_32;
    uint16_t f0x2bc_16;
    uint8_t f0x2be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587c820_0) == 703, "");

struct s_14587c820_0;

void sub_14587c810(uint64_t a1, struct s_14587c820_0 *a2);
struct s_14587c820_0 *sub_14587c820(struct s_14587c820_0 *a1);

#ifdef __cplusplus
}
#endif
