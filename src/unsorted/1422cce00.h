#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422cce00_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422cce00_0) == 352, "");

struct class_14630f060;
struct s_1422cce00_0;

struct class_14630f060 *sub_1422cce00(struct s_1422cce00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
