#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14439d070_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439d070_0) == 488, "");

struct s_14439d070_0;

uint64_t sub_14439d070(struct s_14439d070_0 *a1);

#ifdef __cplusplus
}
#endif
