#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14320c980_32 s_14003d350_38

struct s_14320c980_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14320c980_0) == 341, "");

struct s_14320c980_0;

int8_t sub_14320c980(struct s_14320c980_0 *a1);

#ifdef __cplusplus
}
#endif
