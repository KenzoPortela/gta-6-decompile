#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141670470_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670470_0) == 288, "");

struct s_141670470_0;

int32_t sub_141670470(struct s_141670470_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
