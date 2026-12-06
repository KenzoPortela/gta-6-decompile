#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419cfe70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cfe70_0) == 72, "");

struct s_1419cfe70_0;

struct s_1419cfe70_0 *sub_1419cfe40(void);
struct s_1419cfe70_0 *sub_1419cfe70(struct s_1419cfe70_0 *a1);

#ifdef __cplusplus
}
#endif
