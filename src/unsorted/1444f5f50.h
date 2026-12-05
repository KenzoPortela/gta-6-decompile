#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444f5f50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[870];
    uint8_t f0x376_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5f50_32) == 887, "");
struct s_1444f5f50_33 {
    uint8_t _pad_0x0[886];
    uint8_t f0x376_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5f50_33) == 887, "");

int8_t sub_1444f5f50(void);

#ifdef __cplusplus
}
#endif
