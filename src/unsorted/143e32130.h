#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e32170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e32170_0) == 29, "");

struct s_143e32170_0;

struct s_143e32170_0 *sub_143e32130(void);
void sub_143e32160(uint64_t a1, struct s_143e32170_0 *a2);
struct s_143e32170_0 *sub_143e32170(struct s_143e32170_0 *a1);

#ifdef __cplusplus
}
#endif
