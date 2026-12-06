#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495daa0_0 s_140085df0_32

struct s_14495dac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495dac0_0) == 16, "");
struct s_14495dac0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495dac0_32) == 16, "");

struct s_140085df0_32;
struct s_14495dac0_0;

float sub_14495daa0(struct s_14495daa0_0 *a1);
void *sub_14495dac0(struct s_14495dac0_0 *a1);

#ifdef __cplusplus
}
#endif
