#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141581e30_0 s_14005c700_42

struct s_141581de0_0 {
    uint8_t _pad_0x0[46];
    uint64_t f0x2e_64;
    uint8_t _pad_0x36[18];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581de0_0) == 96, "");

struct s_141581de0_0;
struct s_14005c700_42;

int32_t sub_141581de0(struct s_141581de0_0 *a1);
void sub_141581e30(struct s_141581e30_0 *a1);

#ifdef __cplusplus
}
#endif
