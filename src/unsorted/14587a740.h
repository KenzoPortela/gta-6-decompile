#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14587a770_0 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[20];
    uint32_t f0x700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587a770_0) == 1796, "");

struct s_14587a770_0;

struct s_14587a770_0 *sub_14587a740(void);
struct s_14587a770_0 *sub_14587a770(struct s_14587a770_0 *a1);

#ifdef __cplusplus
}
#endif
