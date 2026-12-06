#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422ccd60_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ccd60_0) == 336, "");

struct class_14630f060;
struct s_1422ccd60_0;

struct class_14630f060 *sub_1422ccd60(struct s_1422ccd60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
