#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a76170_0 {
    uint8_t _pad_0x0[2560];
    uint64_t f0xa00_64;
    uint8_t _pad_0xa08[64];
    uint8_t f0xa48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a76170_0) == 2633, "");
struct s_141a76170_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a76170_32) == 36, "");

struct s_141a76170_0;

extern uint32_t g_147bc8368;

void sub_141a76160(void);
void sub_141a76170(struct s_141a76170_0 *a1);

#ifdef __cplusplus
}
#endif
