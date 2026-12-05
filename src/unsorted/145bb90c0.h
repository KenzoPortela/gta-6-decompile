#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb9170_0 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9170_0) == 32, "");

struct class_1462f7e48;
struct s_145bb9170_0;

struct s_145bb9170_0 *sub_145bb9170(struct s_145bb9170_0 *a1);

#ifdef __cplusplus
}
#endif
