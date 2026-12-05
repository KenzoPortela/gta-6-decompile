#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e53370_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[871];
    uint8_t f0x377_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e53370_32) == 888, "");
struct s_145e53370_33 {
    uint8_t _pad_0x0[887];
    uint8_t f0x377_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e53370_33) == 888, "");

int8_t sub_145e53370(void);

#ifdef __cplusplus
}
#endif
