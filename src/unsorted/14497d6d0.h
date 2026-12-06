#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497d6d0_1 s_1401c2540_0

struct s_14497d6d0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[208];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[36];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497d6d0_0) == 304, "");

struct s_14497d6d0_0;
struct s_1401c2540_0;

uint64_t sub_14497d6d0(struct s_14497d6d0_0 *a1, struct s_14497d6d0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
