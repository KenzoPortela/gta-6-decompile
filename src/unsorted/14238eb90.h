#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14238ec50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238ec50_0) == 56, "");

struct s_14127ac00_0;
struct s_14238ec50_0;

int32_t class_1461cbf00__vf2(uint64_t a1, void *a2, void *a3, struct s_14127ac00_0 *a4);
int8_t sub_14238ec50(struct s_14238ec50_0 *a1);

#ifdef __cplusplus
}
#endif
