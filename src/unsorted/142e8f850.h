#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8f850_1 s_14048a690_39

struct s_142e8f850_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[36];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8f850_0) == 88, "");

struct s_142e8f850_0;
struct s_14048a690_39;

uint64_t sub_142e8f850(struct s_142e8f850_0 *a1, struct s_142e8f850_1 *a2);

#ifdef __cplusplus
}
#endif
