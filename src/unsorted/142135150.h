#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142135150_32 s_140001440_32

struct s_142135150_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142135150_0) == 24, "");

struct s_142135150_0;

int32_t sub_142135150(struct s_142135150_0 *a1);

#ifdef __cplusplus
}
#endif
