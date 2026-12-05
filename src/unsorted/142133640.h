#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142133640_0 s_14089a6f0_0
#define s_142133640_32 s_140001440_32

struct s_142133640_33 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[7580];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142133640_33) == 7864, "");

struct s_14089a6f0_0;

int8_t sub_142133640(struct s_142133640_0 *a1);

#ifdef __cplusplus
}
#endif
