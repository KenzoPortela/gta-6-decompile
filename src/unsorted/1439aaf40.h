#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439aaf40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[8501];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439aaf40_0) == 8528, "");
struct s_1439aaf40_32 {
    uint8_t _pad_0x0[220116];
    uint32_t f0x35bd4_32;
    uint32_t f0x35bd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439aaf40_32) == 220124, "");

struct s_1439aaf40_0;

void sub_1439aaf40(struct s_1439aaf40_0 *a1, void *a2, uint8_t a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
