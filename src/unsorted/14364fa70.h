#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14364fab0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364fab0_0) == 33, "");

struct s_14364fab0_0;

struct s_14364fab0_0 *sub_14364fa70(void);
void sub_14364faa0(uint64_t a1, struct s_14364fab0_0 *a2);
struct s_14364fab0_0 *sub_14364fab0(struct s_14364fab0_0 *a1);

#ifdef __cplusplus
}
#endif
