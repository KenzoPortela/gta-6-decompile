#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f17760_1 s_145208680_0
#define s_145f17760_32 s_140003fc0_0

struct s_145f17760_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17760_0) == 17, "");

struct s_145f17760_0;
struct s_145208680_0;

int8_t sub_145f17760(struct s_145f17760_0 *a1, struct s_145f17760_1 *a2);

#ifdef __cplusplus
}
#endif
