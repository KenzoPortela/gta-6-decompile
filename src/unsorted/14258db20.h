#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14258db20_16 s_1400262f0_0

struct s_14258db20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258db20_0) == 24, "");

struct s_14258db20_0;
struct s_1400262f0_0;

struct s_14258db20_16 *sub_14258db20(struct s_14258db20_0 *a1);

#ifdef __cplusplus
}
#endif
