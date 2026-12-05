#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145218560_0 s_140086640_32
#define s_145218560_32 s_140086640_33
#define s_145218560_1 s_140014c60_34
#define s_145218560_33 s_1400cf4b0_33

struct s_145218560_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145218560_34) == 16, "");

struct s_140086640_32;
struct s_140014c60_34;

uint64_t sub_145218550(struct s_145218560_0 *a1, struct s_145218560_1 *a2);
uint64_t sub_145218560(struct s_145218560_0 *a1, struct s_145218560_1 *a2);

#ifdef __cplusplus
}
#endif
