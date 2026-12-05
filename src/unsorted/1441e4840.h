#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441e4840_32 s_14005c700_37

struct s_1441e4840_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e4840_0) == 280, "");

struct s_1441e4840_0;

void sub_1441e4840(struct s_1441e4840_0 *a1);

#ifdef __cplusplus
}
#endif
