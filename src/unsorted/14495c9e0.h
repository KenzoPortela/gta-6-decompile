#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495c9e0_0 s_140036ff0_33

struct s_14495ca70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ca70_32) == 64, "");

struct s_140036ff0_33;

void sub_14495c9e0(struct s_14495c9e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14495ca70(void *a1);

#ifdef __cplusplus
}
#endif
