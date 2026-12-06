#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244ab00_32 s_140001440_34
#define s_14244ab00_33 s_140001440_34

struct s_14244ab00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244ab00_0) == 56, "");

struct s_14244ab00_0;

uint64_t sub_14244ab00(struct s_14244ab00_0 *a1);

#ifdef __cplusplus
}
#endif
