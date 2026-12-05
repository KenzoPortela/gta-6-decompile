#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a51a40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a51a40_0) == 56, "");

struct class_146205e28;
struct s_145a51a40_0;

extern const uint8_t g_146205e28[];

int8_t sub_145a51a00(void);
void sub_145a51a10(void);
struct s_145a51a40_0 *sub_145a51a40(struct s_145a51a40_0 *a1);

#ifdef __cplusplus
}
#endif
