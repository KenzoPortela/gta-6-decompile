#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b84880_1 s_1403b9850_0
#define s_145b84880_2 s_1403b9850_0
#define s_145b84880_32 s_145a28880_33

struct s_145b84880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[580];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b84880_0) == 592, "");

struct s_145b84880_0;
struct s_1403b9850_0;
struct s_1403b9850_0;

uint64_t sub_145b84880(struct s_145b84880_0 *a1, struct s_145b84880_1 *a2, struct s_145b84880_2 *a3);

#ifdef __cplusplus
}
#endif
