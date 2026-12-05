#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159fe90_0 s_141406360_0

struct s_14159fec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159fec0_0) == 24, "");

struct s_141406360_0;
struct s_14159fec0_0;

void sub_14159fe90(struct s_14159fe90_0 *a1, struct s_14159fec0_0 *a2);
void sub_14159fec0(struct s_14159fec0_0 *a1, struct s_14159fec0_0 *a2);

#ifdef __cplusplus
}
#endif
