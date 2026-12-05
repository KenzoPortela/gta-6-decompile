#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145835640_0 s_140268ef0_0
#define s_145835640_32 s_140268ef0_32

struct s_145835640_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145835640_1) == 24, "");

struct s_140268ef0_0;
struct s_145835640_1;

void sub_1458355d0(void *a1, uint8_t a2);
void sub_145835640(struct s_145835640_0 *a1, struct s_145835640_1 *a2);

#ifdef __cplusplus
}
#endif
