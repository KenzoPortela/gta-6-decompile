#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecba70_32 s_140003340_34

struct s_145ecba70_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[308];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecba70_0) == 404, "");

struct s_145ecba70_0;

void sub_145ecba70(struct s_145ecba70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
