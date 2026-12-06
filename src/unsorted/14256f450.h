#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256f490_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256f490_0) == 31, "");

struct s_14256f490_0;

struct s_14256f490_0 *sub_14256f450(void);
void sub_14256f480(uint64_t a1, struct s_14256f490_0 *a2);
struct s_14256f490_0 *sub_14256f490(struct s_14256f490_0 *a1);

#ifdef __cplusplus
}
#endif
