#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145899e50_0 s_140eac580_39

struct s_145899e50_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145899e50_16) == 52, "");

struct s_140eac580_39;
struct s_145899e50_16;

extern const uint8_t g_1461877c0[];

struct s_145899e50_16 *sub_145899e50(struct s_145899e50_0 *a1);

#ifdef __cplusplus
}
#endif
