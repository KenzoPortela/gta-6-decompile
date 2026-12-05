#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a0a30_32 s_1400016d0_33
#define s_1436a0a30_33 s_140051d40_34
#define s_1436a0a30_34 s_14019bd50_35

struct s_1436a0a30_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a0a30_1) == 48, "");

struct s_1436a0a30_1;

int32_t class_1464e50d0__vf75(uint64_t a1, struct s_1436a0a30_1 *a2);

#ifdef __cplusplus
}
#endif
