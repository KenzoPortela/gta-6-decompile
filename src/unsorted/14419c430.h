#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14419c430_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[92];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419c430_32) == 141, "");

uint64_t sub_14419c430(void);

#ifdef __cplusplus
}
#endif
