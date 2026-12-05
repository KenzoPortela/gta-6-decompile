#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af2f20_0 s_140145b90_0

struct s_141af2e30_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af2e30_0) == 244, "");

struct s_141af2e30_0;
struct s_140145b90_0;

void sub_141af2e30(struct s_141af2e30_0 *a1, void *a2, uint64_t a3);
int8_t sub_141af2ec0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4);
void sub_141af2f20(struct s_141af2f20_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
