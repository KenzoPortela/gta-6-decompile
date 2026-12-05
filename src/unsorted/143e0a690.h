#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e0a690_32 s_140001550_32

struct s_143e0a690_33 {
    uint8_t _pad_0x0[3920];
    uint64_t f0xf50_64;
    uint32_t f0xf58_32;
    uint32_t f0xf5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a690_33) == 3936, "");

void sub_143e0a690(void);

#ifdef __cplusplus
}
#endif
