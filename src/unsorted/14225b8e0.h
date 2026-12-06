#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225b8e0_32 s_14225b870_32

struct s_14225b8e0_0 {
    uint8_t _pad_0x0[4424];
    uint64_t f0x1148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225b8e0_0) == 4432, "");

struct s_14225b8e0_0;

uint64_t sub_14225b8e0(struct s_14225b8e0_0 *a1);

#ifdef __cplusplus
}
#endif
