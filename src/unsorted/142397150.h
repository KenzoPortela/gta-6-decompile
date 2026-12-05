#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142397150_32 s_14001a900_38
#define s_142397150_33 s_140014c20_0

struct s_142397150_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397150_0) == 40, "");

struct s_142397150_0;

void sub_142397150(struct s_142397150_0 *a1);

#ifdef __cplusplus
}
#endif
