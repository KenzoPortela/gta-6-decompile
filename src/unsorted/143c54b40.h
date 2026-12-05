#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c54b40_32 s_140057970_32

struct s_143c54b40_0 {
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[192];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c54b40_0) == 840, "");

struct s_143c54b40_0;

int8_t sub_143c54b40(struct s_143c54b40_0 *a1);

#ifdef __cplusplus
}
#endif
